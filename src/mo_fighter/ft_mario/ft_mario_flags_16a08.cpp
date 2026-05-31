#include <types.h>

extern "C" u32 fn_27_1DAF80(void* self);

extern "C" u32 fn_91_16A08(void* self, u32 flags) {
    if (flags & 6) {
        return 0;
    }
    return fn_27_1DAF80(self);
}
