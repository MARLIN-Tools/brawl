#include <types.h>

struct MarioTriplet {
    u32 x;
    u32 y;
    u32 z;
};

typedef s32 (*VirtualCountFn)(void* self);
typedef u32* (*VirtualAtFn)(void* self, s32 index);

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static s32 get_count(void* container) {
    return reinterpret_cast<VirtualCountFn>(get_vtable_slot(container, 0x14))(container);
}

static u32 get_value_or_zero(void* container, s32 index) {
    if (index < get_count(container)) {
        u32* value = reinterpret_cast<VirtualAtFn>(get_vtable_slot(container, 0x0C))(container, index);
        return *value;
    }

    return 0;
}

extern "C" s32 fn_91_A928(u8* self) {
    s32 count = get_count(*reinterpret_cast<void**>(self + 0x18));
    s32 next = get_count(*reinterpret_cast<void**>(self + 0x10));
    if (count < next) {
        count = next;
    }

    next = get_count(*reinterpret_cast<void**>(self + 0x14));
    if (count < next) {
        count = next;
    }

    return count;
}

extern "C" MarioTriplet* fn_91_AA30(MarioTriplet* out, u8* self, s32 index) {
    if (index < 0) {
        out->x = 0;
        out->y = 0;
        out->z = 0;
        return out;
    }

    out->x = get_value_or_zero(*reinterpret_cast<void**>(self + 0x18), index);
    out->y = get_value_or_zero(*reinterpret_cast<void**>(self + 0x10), index);
    out->z = get_value_or_zero(*reinterpret_cast<void**>(self + 0x14), index);
    return out;
}

extern "C" u32* fn_91_A9DC(u8* self, s32 index) {
    MarioTriplet triplet;
    fn_91_AA30(&triplet, self, index);
    *reinterpret_cast<u32*>(self + 0x04) = triplet.x;
    *reinterpret_cast<u32*>(self + 0x08) = triplet.y;
    *reinterpret_cast<u32*>(self + 0x0C) = triplet.z;
    return reinterpret_cast<u32*>(self + 0x04);
}

