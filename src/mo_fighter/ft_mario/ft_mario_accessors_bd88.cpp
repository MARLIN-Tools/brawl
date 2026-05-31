#include <types.h>

struct ftMarioAccessorBD88Object {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual int slot14() const;
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void* slot58() const;
};

extern "C" int fn_91_BD88(u8* self) {
    return reinterpret_cast<const ftMarioAccessorBD88Object*>(self)->slot14() == 0;
}

extern "C" void* fn_91_BDBC(u8* self) {
    return reinterpret_cast<const ftMarioAccessorBD88Object*>(self)->slot58();
}

extern "C" void* fn_91_BDCC(u8* self, int index) {
    if (index == 0) {
        return self + 0xC;
    }
    return 0;
}

extern "C" void* fn_91_BDE4(u8* self, int index) {
    if (index == 0) {
        return self + 0xC;
    }
    return 0;
}

extern "C" void* fn_91_BDFC(u8* self, int index) {
    if (index == 4) {
        return self + 0x7D3C;
    }
    if (index == 3) {
        return self + 0x5DF4;
    }
    if (index == 2) {
        return self + 0x3EAC;
    }
    if (index == 1) {
        return self + 0x1F64;
    }
    if (index == 0) {
        return self + 0x1C;
    }
    return 0;
}

extern "C" void* fn_91_BE54(u8* self, int index) {
    if (index == 0) {
        return self + 0xC;
    }
    return 0;
}

