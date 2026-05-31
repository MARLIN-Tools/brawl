#include <types.h>

typedef void (*EntryCallback)(u8* self, u32 arg);
typedef void* (*ContainerAtFn)(void* self, s32 index);
typedef s32 (*ContainerCountFn)(void* self);

extern "C" void fn_27_15FA20(void* dst, void* src);
extern "C" void fn_27_BEB00(void* self);

extern "C" void fn_91_D36C(s16* self, const s16* other);
extern "C" void fn_91_DAB8(s16* self, const s16* other);

extern "C" void* fn_91_D3B0(u8* self, s32 index);
extern "C" void* fn_91_D498(u8* self, s32 index);
extern "C" void* fn_91_D580(u8* self, s32 index);
extern "C" void* fn_91_D668(u8* self, s32 index);
extern "C" void* fn_91_D750(u8* self, s32 index);
extern "C" void* fn_91_D838(u8* self, s32 index);
extern "C" void* fn_91_D920(u8* self, s32 index);
extern "C" void* fn_91_DA08(u8* self, s32 index);

extern "C" void fn_91_D378(u8* self, u32 arg);
extern "C" void fn_91_D460(u8* self, u32 arg);
extern "C" void fn_91_D548(u8* self, u32 arg);
extern "C" void fn_91_D630(u8* self, u32 arg);
extern "C" void fn_91_D718(u8* self, u32 arg);
extern "C" void fn_91_D800(u8* self, u32 arg);
extern "C" void fn_91_D8E8(u8* self, u32 arg);
extern "C" void fn_91_D9D0(u8* self, u32 arg);

extern "C" void fn_91_D3C8(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D4B0(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D598(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D680(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D768(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D850(u8* self, const s16* key, u8* value);
extern "C" void fn_91_D938(u8* self, const s16* key, u8* value);
extern "C" void fn_91_DA20(u8* self, const s16* key, u8* value);

static ContainerAtFn container_at(void* container) {
    void** vtable = *reinterpret_cast<void***>(container);
    return reinterpret_cast<ContainerAtFn>(vtable[0x0C / sizeof(void*)]);
}

static ContainerCountFn container_count(void* container) {
    void** vtable = *reinterpret_cast<void***>(container);
    return reinterpret_cast<ContainerCountFn>(vtable[0x14 / sizeof(void*)]);
}

static u8* nested_entry(void* container, s32 index) {
    void* slot = container_at(container)(container, index);
    void* holder = *reinterpret_cast<void**>(slot);
    return *reinterpret_cast<u8**>(holder);
}

static bool entry_is_active(u8* entry) {
    return (entry[5] & 0x80) != 0 && entry[6] == 0;
}

static void call_entry(u8* entry, u32 arg) {
    EntryCallback callback =
        *reinterpret_cast<EntryCallback*>(*reinterpret_cast<u8**>(entry) + 0x0C);
    callback(entry, arg);
}

static void visit_one(u8* list, void* (*at)(u8*, s32)) {
    for (s32 i = 0; i < 1; i++) {
        fn_27_BEB00(at(list, i));
    }
}

static void dispatch_one(u8* list, void* (*at)(u8*, s32), void (*callback)(u8*, u32), u32 arg) {
    for (s32 i = 0; i < 1; i++) {
        u8* entry = static_cast<u8*>(at(list, i));
        if (entry_is_active(entry)) {
            callback(entry, arg);
        }
    }
}

static void insert_one(u8* list, void (*insert)(u8*, const s16*, u8*), const s16* key, u8* value) {
    s16 copied;
    fn_91_DAB8(&copied, key);
    insert(list, &copied, value);
}

extern "C" void fn_91_CD40(u8* self, void* source) {
    fn_27_15FA20(source, self + 0x04);

    visit_one(self + 0x208, fn_91_DA08);
    visit_one(self + 0x1CC, fn_91_D920);
    visit_one(self + 0x180, fn_91_D838);
    visit_one(self + 0x138, fn_91_D750);
    visit_one(self + 0x0F0, fn_91_D668);
    visit_one(self + 0x098, fn_91_D580);
    visit_one(self + 0x064, fn_91_D498);
    visit_one(self + 0x008, fn_91_D3B0);
}

extern "C" void fn_91_CE9C(u8* self, u32 arg) {
    dispatch_one(self + 0x208, fn_91_DA08, fn_91_D9D0, arg);
    dispatch_one(self + 0x1CC, fn_91_D920, fn_91_D8E8, arg);
    dispatch_one(self + 0x180, fn_91_D838, fn_91_D800, arg);
    dispatch_one(self + 0x138, fn_91_D750, fn_91_D718, arg);
    dispatch_one(self + 0x0F0, fn_91_D668, fn_91_D630, arg);
    dispatch_one(self + 0x098, fn_91_D580, fn_91_D548, arg);
    dispatch_one(self + 0x064, fn_91_D498, fn_91_D460, arg);
    dispatch_one(self + 0x008, fn_91_D3B0, fn_91_D378, arg);
}

extern "C" void fn_91_D130(u8* self, u8* value, const s16* key) {
    s16 baseKey;
    s16 copiedKey;

    fn_91_D36C(&baseKey, key);
    insert_one(self + 0x208, fn_91_DA20, &baseKey, value);
    insert_one(self + 0x1CC, fn_91_D938, &baseKey, value);
    insert_one(self + 0x180, fn_91_D850, &baseKey, value);
    insert_one(self + 0x138, fn_91_D768, &baseKey, value);
    insert_one(self + 0x0F0, fn_91_D680, &baseKey, value);
    insert_one(self + 0x098, fn_91_D598, &baseKey, value);
    insert_one(self + 0x064, fn_91_D4B0, &baseKey, value);

    fn_91_DAB8(&copiedKey, &baseKey);
    fn_91_D3C8(self + 0x008, &copiedKey, value);
}

extern "C" void fn_91_D258(u8*, void* container, u32 arg) {
    for (s32 i = 0; i < container_count(container)(container); i++) {
        u8* entry = nested_entry(container, i);
        if (entry_is_active(entry)) {
            call_entry(entry, arg);
        }
    }
}

