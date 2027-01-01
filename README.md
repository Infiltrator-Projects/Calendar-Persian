# Persian Solar Hijri Calendar

The Solar Hijri era and the Hijri lunar era share a historical reference but number different years. The modern Iranian month structure uses six 31-day months followed by five 30-day months and a variable Esfand. The astronomical decision about Nowruz and a repeating arithmetic approximation must be distinguished.

The InfiltratorOS calendar resource `persian` implements the rules in the [Persian Solar Hijri Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=14) from page 14
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Persian Solar Hijri Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This is a frozen corrected arithmetic projection. It neither observes a future equinox nor implements a 2820-year rule. Retain the exact exception set and record the edition used when an official calendar disagrees.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Persian Solar Hijri.so` and `/System/Resources/Manuals/Calendars/Persian Solar Hijri.pdf`. The package identifier remains `calendar-persian`.
