#ifndef FT_MARIO_ENTRY_HELPERS_HPP
#define FT_MARIO_ENTRY_HELPERS_HPP

#include <types.h>

struct FtMarioEntryCallbackSurface {
    virtual void slot0();
    virtual void dispatch(void* arg);
};

static inline bool ftMarioEntryIsActive(u8* entry) {
    return (entry[5] & 0x80) != 0 && entry[6] == 0;
}

static inline bool ftMarioKeyHasMask(const s16* key, u16 mask) {
    return (*key & mask) != 0;
}

static inline void ftMarioDispatchEntry(u8* entry, void* arg) {
    u32 active = static_cast<u32>(entry[5] & 0x80) >> 7;
    u32 activeBool = static_cast<u32>(active != 0);
    if (activeBool != 1) {
        return;
    }
    if (entry[6] != 0) {
        return;
    }
    return reinterpret_cast<FtMarioEntryCallbackSurface*>(entry)->dispatch(arg);
}

#endif
