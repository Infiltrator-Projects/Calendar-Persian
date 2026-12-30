// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 1261, 8, 20, 0, false},
        {2408762, true, 1261, 8, 21, 0, false},
        {2440588, true, 1348, 10, 11, 0, false},
        {2451545, true, 1378, 10, 11, 0, false},
        {2460311, true, 1402, 10, 11, 0, false},
        {2518000, true, 1560, 9, 22, 0, false},
        {2518001, true, 1560, 9, 23, 0, false},
        {260090, true, -4622, 10, 10, 0, false},
        {594571, true, -3706, 7, 19, 0, false},
        {1244983, true, -1925, 4, 28, 0, false},
        {1721269, true, -621, 5, 6, 0, false},
        {2073154, true, 342, 10, 11, 0, false},
        {2337169, true, 1065, 8, 16, 0, false},
        {2415084, true, 1278, 12, 14, 0, false},
        {2416293, true, 1282, 4, 5, 0, false},
        {2417556, true, 1285, 9, 19, 0, false},
        {2418189, true, 1287, 6, 13, 0, false},
        {2419449, true, 1290, 11, 26, 0, false},
        {2420712, true, 1294, 5, 10, 0, false},
        {2421975, true, 1297, 10, 25, 0, false},
        {2422608, true, 1299, 7, 18, 0, false},
        {2423871, true, 1303, 1, 6, 0, false},
        {2425131, true, 1306, 6, 15, 0, false},
        {2426391, true, 1309, 11, 29, 0, false},
        {2427021, true, 1311, 8, 18, 0, false},
        {2428278, true, 1315, 1, 30, 0, false},
        {2429541, true, 1318, 7, 11, 0, false},
        {2430801, true, 1321, 12, 26, 0, false},
        {2431431, true, 1323, 9, 15, 0, false},
        {2432694, true, 1327, 3, 1, 0, false},
        {2433957, true, 1330, 8, 14, 0, false},
        {2435220, true, 1334, 2, 1, 0, false},
        {2435853, true, 1335, 10, 24, 0, false},
        {2437116, true, 1339, 4, 9, 0, false},
        {2438373, true, 1342, 9, 18, 0, false},
        {2439636, true, 1346, 3, 4, 0, false},
        {2440896, true, 1349, 8, 14, 0, false},
        {2441526, true, 1351, 5, 5, 0, false},
        {2442789, true, 1354, 10, 21, 0, false},
        {2444049, true, 1358, 4, 3, 0, false},
        {2445309, true, 1361, 9, 14, 0, false},
        {2445939, true, 1363, 6, 4, 0, false},
        {2447202, true, 1366, 11, 21, 0, false},
        {2448465, true, 1370, 5, 5, 0, false},
        {2449725, true, 1373, 10, 17, 0, false},
        {2450349, true, 1375, 7, 1, 0, false},
        {2451323, true, 1378, 3, 3, 0, false},
        {2451744, true, 1379, 4, 28, 0, false},
        {2452165, true, 1380, 6, 21, 0, false},
        {2452578, true, 1381, 8, 8, 0, false},
        {2453838, true, 1385, 1, 23, 0, false},
        {2455101, true, 1388, 7, 4, 0, false},
        {2456361, true, 1391, 12, 19, 0, false},
        {2456994, true, 1393, 9, 11, 0, false},
        {2458257, true, 1397, 2, 28, 0, false},
        {2459517, true, 1400, 8, 7, 0, false},
        {2460780, true, 1404, 1, 25, 0, false},
        {2461410, true, 1405, 10, 14, 0, false},
        {2462670, true, 1409, 3, 27, 0, false},
        {2463933, true, 1412, 9, 11, 0, false},
        {2465193, true, 1416, 2, 25, 0, false},
        {2466456, true, 1419, 8, 7, 0, false},
        {2467083, true, 1421, 4, 26, 0, false},
        {2468343, true, 1424, 10, 8, 0, false},
        {2469603, true, 1428, 3, 21, 0, false},
        {2470863, true, 1431, 9, 1, 0, false},
        {2471496, true, 1433, 5, 25, 0, false},
        {2472759, true, 1436, 11, 11, 0, false},
        {2474007, true, 1440, 4, 11, 0, false},
        {2475267, true, 1443, 9, 22, 0, false},
        {2475900, true, 1445, 6, 16, 0, false},
        {2477160, true, 1448, 11, 29, 0, false},
        {2478423, true, 1452, 5, 13, 0, false},
        {2479686, true, 1455, 10, 28, 0, false},
        {2480313, true, 1457, 7, 15, 0, false},
        {2481576, true, 1461, 1, 3, 0, false},
        {2482839, true, 1464, 6, 15, 0, false},
        {2484102, true, 1467, 12, 1, 0, false},
        {2484732, true, 1469, 8, 21, 0, false},
        {2485992, true, 1473, 2, 5, 0, false},
        {2487255, true, 1476, 7, 17, 0, false},
        {2494723, true, 1497, 1, 1, 0, false},
        {2742006, true, 2174, 1, 15, 0, false},
        {3236475, true, 3527, 11, 5, 0, false},
        {3949153, true, 5479, 2, 5, 0, false},
        {4678466, true, 7475, 11, 19, 0, false},
        {5373481, true, 9378, 10, 7, 0, false},
        {INT64_MIN, false, 12345, 12, 23, 4, true},
        {INT64_MAX, false, 12345, 12, 23, 4, true},
        {-97559413, false, 12345, 12, 23, 4, true},
        {102440588, false, 12345, 12, 23, 4, true},
        {2557520, true, 1668, 12, 6, 0, false},
        {0, true, -5334, 9, 3, 0, false},
        {2415080, true, 1278, 12, 10, 0, false},
        {2451604, true, 1378, 12, 10, 0, false},
        {2460676, true, 1403, 10, 11, 0, false},
        {2460390, true, 1403, 1, 1, 0, false},
        {2496914, true, 1503, 1, 1, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408742},
        {2408761, 1, -25, true, 2408000},
        {2408761, 1, -1, true, 2408731},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409521},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417892},
        {2408762, 0, 0, true, 2408742},
        {2408762, 1, -25, true, 2408001},
        {2408762, 1, -1, true, 2408732},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409522},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417893},
        {2440588, 0, 0, true, 2440578},
        {2440588, 1, -25, true, 2439827},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440618},
        {2440588, 1, 25, true, 2441348},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451535},
        {2451545, 1, -25, true, 2450785},
        {2451545, 1, -1, true, 2451515},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451575},
        {2451545, 1, 25, true, 2452306},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451910},
        {2451545, 2, 25, true, 2460676},
        {2460311, 0, 0, true, 2460301},
        {2460311, 1, -25, true, 2459551},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460341},
        {2460311, 1, 25, true, 2461072},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460676},
        {2460311, 2, 25, true, 2469442},
        {2518000, 0, 0, true, 2517979},
        {2518000, 1, -25, true, 2517240},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518030},
        {2518000, 1, 25, true, 2518761},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518366},
        {2518000, 2, 25, true, 2527131},
        {2518001, 0, 0, true, 2517979},
        {2518001, 1, -25, true, 2517241},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518031},
        {2518001, 1, 25, true, 2518762},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518367},
        {2518001, 2, 25, true, 2527132},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460331},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460461},
        {2460464, 2, 1, true, 2460830},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460184},
        {2460600, 1, -1, true, 2460569},
        {2460634, 2, -1, true, 2460269},
        {2460685, 1, -1, true, 2460655},
        {2460719, 0, 0, true, 2460696},
        {2460753, 2, 1, true, 2461119},
        {2460804, 0, 0, true, 2460787},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460557},
        {2460974, 1, 1, true, 2461004},
        {2461008, 2, -1, true, 2460642},
        {2461059, 1, -1, true, 2461029},
        {2461093, 0, 0, true, 2461092},
        {2461144, 1, -1, true, 2461115},
        {2461178, 0, 0, true, 2461152},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461403},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461487},
        {2461552, 0, 0, true, 2461548},
        {2461586, 2, 1, true, 2461951},
        {2461637, 0, 0, true, 2461610},
        {2461671, 2, 1, true, 2462036},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462121},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en", 2460311, 5, "Monday, 11 Dey 1402"},
        {"en", 2557520, 1, "6"},
        {"en", 2557520, 5, "Monday, 6 Esfand 1668"},
        {"en_AU", 0, 5, "Monday, 3 Azar -5334"},
        {"en_AU", 2415080, 5, "Thursday, 10 Esfand 1278"},
        {"en_AU", 2451604, 5, "Tuesday, 10 Esfand 1378"},
        {"en_AU", 2460676, 5, "Tuesday, 11 Dey 1403"},
        {"en_AU", 2460390, 5, "Wednesday, 1 Farvardin 1403"},
        {"en_AU", 2496914, 5, "Monday, 1 Farvardin 1503"},
        {"fa", 2460375, 5, "سه‌شنبه, ۱۵ اسفند ۱۴۰۲"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 208 fixed cases and calendar boundary checks");
}
