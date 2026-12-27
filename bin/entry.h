#ifndef PL_ENTRY_H_F29C77B4
#define PL_ENTRY_H_F29C77B4

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "beyond-compare-2026-45424ca9"
#define PL_VER "5.2.8"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
