#include <types.h>

#pragma optimize_for_size on

extern "C" void fn_91_D36C(s16* self, const s16* other) {
    *self = *other;
}

struct FtMarioCallbackD378Surface {
    virtual void slot00();
    virtual void slot0C(u32 arg);
};

extern "C" void fn_91_D378(FtMarioCallbackD378Surface* self, u32 arg) {
    u8* bytes = reinterpret_cast<u8*>(self);
    u32 isEnabled = (static_cast<u32>(bytes[5]) & 0x80) >> 7;
    u32 enabledBool = static_cast<u32>(isEnabled != 0);
    if (enabledBool != 1) {
        return;
    }
    if (bytes[6] != 0) {
        return;
    }
    self->slot0C(arg);
}

#pragma optimize_for_size reset

