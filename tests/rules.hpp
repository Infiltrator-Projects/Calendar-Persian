// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/GUIDE.pdf for epochs and sources.

template<class Append> void construct(Append add) {
    // Test the base pattern as a set of residues and move the exceptions one year.
    constexpr int residues[]={1,5,9,13,17,22,26,30};
    constexpr int corrections[]={
        1502,1601,1634,1667,1700,1733,1766,1799,1832,1865,1898,1931,
        1964,1997,2030,2059,2063,2096,2129,2158,2162,2191,2195,2224,
        2228,2257,2261,2290,2294,2323,2327,2356,2360,2389,2393,2422,
        2426,2455,2459,2488,2492,2521,2525,2554,2558,2587,2591,2620,
        2624,2653,2657,2686,2690,2719,2723,2748,2752,2756,2781,2785,
        2789,2818,2822,2847,2851,2855,2880,2884,2888,2913,2917,2921,
        2946,2950,2954,2979,2983,2987
    };
    auto shifted=[](int y,const auto &a){return std::count(std::begin(a),std::end(a),y)!=0;};
    I j=1948320;
    for(int y=1;y<=3100;++y){
        bool extra=shifted(y-1,corrections) ||
            (!shifted(y,corrections) && shifted(y%33,residues));
        for(int m=1;m<=12;++m){
            int len=m<=6?31:m<=11?30:29+extra;
            add(j,y,m,len);
            j+=len;
        }
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
