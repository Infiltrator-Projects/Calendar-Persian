# Persian Solar Hijri Calendar · validation

[Reference manual, reconstruction and verification (PDF)](GUIDE.pdf)

The independent [period generator](../tests/rules.hpp) constructs a forward sequence from the declared epoch, month rules or dated almanac. The extended suite checks **1,132,252 consecutive days**, JDN 1948320 through 3080571, in 37,200 represented periods. It checks every field and period start, walks both directions by 1, 7, 13 and 25 periods where the data permit and checks neighbouring years where the target is within the evidence. Boundary months can contribute partial data. A separate endpoint test exercises the public range and the invalid values immediately outside it.

For one independent presentation check, take JDN 2460390. The full English face must be `Wednesday, 1 Farvardin 1403`. For each selected display boundary the harness checks all five part codes, exact-fit and short buffers and preservation of sentinel bytes. The extended run also repeats field comparisons across eight threads.
