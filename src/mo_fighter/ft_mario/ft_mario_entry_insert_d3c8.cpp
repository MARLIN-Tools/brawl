#include <types.h>

extern "C" void fn_91_DAB8(s16* self, const s16* other);
extern "C" void fn_91_D458(u8* self, const s16* key, void* value);
extern "C" void fn_91_D378(u8* self, void* value);

struct FtMarioEntryState {
    u8 pad[5];
    bool active : 1;
    u8 padding : 7;
    u8 busy;
};

extern "C" void fn_91_D3C8(u8* self, const s16* key, void* value) {
    u8* entry = self + 0x0C;

    if ((*key & 0x0001) != 0) {
        FtMarioEntryState* state = reinterpret_cast<FtMarioEntryState*>(entry);
        u32 active = static_cast<u32>(entry[5] & 0x80) >> 7;
        u32 activeBool = static_cast<u32>(active != 0);
        if (activeBool == 1 && state->busy == 0) {
            fn_91_D378(entry, value);
        }
    }

    s16 copiedKey;
    fn_91_DAB8(&copiedKey, key);
    fn_91_D458(self + 0x04, &copiedKey, value);
}

