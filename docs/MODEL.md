# Persian Solar Hijri Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The Solar Hijri era and the Hijri lunar era share a historical reference but number different years. The modern Iranian month structure uses six 31-day months followed by five 30-day months and a variable Esfand. The astronomical decision about Nowruz and a repeating arithmetic approximation must be distinguished.

For Persian Y compute A(Y)=1948320+365(Y−1)+floor((8Y+21)/33)−I(Y−1), where I is membership in the correction list below. For month M add 30(M−1)+min(M−1,6). Esfand has A(Y+1)−A(Y)−336 days. To decode use the bracketing method. The 33-year block before corrections has 12053 days. Its nominal leap positions are 1, 5, 9, 13, 17, 22, 26 and 30 modulo 33. Each listed year transfers a leap day to its successor.
