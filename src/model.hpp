// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "core.hpp"

namespace calendar {
inline constexpr Day low = -97559412, high = 102440587;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// A corrected year c shifts Nowruz of c+1 back one day only. These
// exceptions are the maintained Solar Hijri corrections for this provider.
inline constexpr int corrections[] = {
    1502, 1601, 1634, 1667, 1700, 1733, 1766, 1799,
        1832, 1865, 1898, 1931, 1964, 1997, 2030, 2059,
        2063, 2096, 2129, 2158, 2162, 2191, 2195, 2224,
        2228, 2257, 2261, 2290, 2294, 2323, 2327, 2356,
        2360, 2389, 2393, 2422, 2426, 2455, 2459, 2488,
        2492, 2521, 2525, 2554, 2558, 2587, 2591, 2620,
        2624, 2653, 2657, 2686, 2690, 2719, 2723, 2748,
        2752, 2756, 2781, 2785, 2789, 2818, 2822, 2847,
        2851, 2855, 2880, 2884, 2888, 2913, 2917, 2921,
        2946, 2950, 2954, 2979, 2983, 2987
};
constexpr bool corrected(Day y) {
    int a=0, b=sizeof corrections / sizeof *corrections;
    if (y<corrections[0] || y>corrections[b-1]) return false;
    while (b>a) {
        const int i=(a+b)/2;
        if (corrections[i]==y) return true;
        if (corrections[i]<y) a=i+1; else b=i;
    }
    return false;
}
constexpr Day newYear(Day y) {
    return 1948320 + 365*(y-1)+quotient(8*y+21,33)-corrected(y-1);
}
constexpr int offset(int m) { return 30*(m-1)+lesser(m-1,6); }
inline bool readDate(Day j, Date& d) {
    // Estimate from 12053-day cycles, then resolve a displaced boundary.
    Day y=1+quotient((j-1948320)*33,12053);
    if (j<newYear(y)) --y;
    else if (j>=newYear(y+1)) ++y;
    const int n=static_cast<int>(j-newYear(y));
    const int m=n<186 ? 1+n/31 : 7+(n-186)/30;
    d={y,m,n-offset(m)+1,0,false};
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,12,amount);
    const Day a=newYear(d.year);
    const int len=d.month==12 ? static_cast<int>(newYear(d.year+1)-a)-336 : 30+(d.month<=6);
    out=a+offset(d.month)+lesser(len,d.day)-1;
    return true;
}
static_assert(newYear(1503)-newYear(1502)==365 && newYear(1504)-newYear(1503)==366);

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
