#include <types.h>

struct ftMarioAccessorBD5CObject {
    virtual void unused0();
    virtual void unused1();
    virtual void* get();
};

extern "C" void fn_91_BD44(u8* self, u8 value) {
    self[0x259EC] = value;
}

extern "C" void* fn_91_BD50(u8* self) {
    return self + 0x2D634;
}

extern "C" void* fn_91_BD5C(u8* self) {
    return reinterpret_cast<ftMarioAccessorBD5CObject*>(self + 0x2D634)->get();
}

extern "C" void* fn_91_BD70(u8* self) {
    return self + 0x2D670;
}

extern "C" void* fn_91_BD7C(u8* self) {
    return self + 0x2DB28;
}

