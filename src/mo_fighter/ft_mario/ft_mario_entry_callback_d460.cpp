#include <types.h>

struct FtMarioEntryCallbackSurface {
    virtual void slot0();
    virtual void dispatch(void* value);
};

extern "C" void fn_91_D460(u8* self, void* value) {
    u32 active = static_cast<u32>(self[5] & 0x80) >> 7;
    u32 activeBool = static_cast<u32>(active != 0);
    if (activeBool == 1) {
        if (self[6] == 0) {
            reinterpret_cast<FtMarioEntryCallbackSurface*>(self)->dispatch(value);
        }
    }
}
