# Coroutine_Stack

`Coroutine_Stack` is a small C project that experiments with stackful coroutines built on top of `setjmp`/`longjmp`.

The core implementation lives in:

- `picoro.h`: public coroutine API
- `picoro.c`: coroutine runtime and context switching
- `test.c`: ping-pong style demo that resumes two coroutines alternately

## Build

```bash
make
```

This produces the demo executable:

```bash
./test_picoro
```

## Clean

```bash
make clean
```

## Notes

- The implementation is based on `picoro`, a minimal coroutine design originally written by Tony Finch.
- The current demo prints a simple cooperative scheduling trace between two coroutines.
