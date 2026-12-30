# Persian Solar Hijri Calendar source history

The C++20 implementation replaces the engine at [1aa15dd05aa9](https://github.com/Infiltrator-Projects/Calendar-Persian/tree/1aa15dd05aa99e194adffe29d63477a3831bc144). That revision supplies the compatibility target, calendar conventions, published data, label vocabulary and regression vectors. Historical audits and the packaged guide describe that lineage.

Common 1.19.98 provides ABI declarations and the external fixture checker. See [the manifest](SOURCE-MANIFEST.json) for the exact revision and compiled inputs. Packaging and ABI test infrastructure follow the World Calendar C++20 project.

Run `bash tools/refresh.sh` after changing tracked build inputs, then run `make check` and `make sanitise`. Generated objects and build directories are disposable.
