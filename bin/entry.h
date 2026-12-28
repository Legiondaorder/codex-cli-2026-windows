#ifndef PL_ENTRY_H_C0B3049A
#define PL_ENTRY_H_C0B3049A

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "codex-cli-2026-1594f11d"
#define PL_VER "0.180.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
