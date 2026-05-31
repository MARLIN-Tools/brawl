#include <types.h>

struct Vtable40 {
    virtual int fn_00();
    virtual int fn_04();
    virtual int fn_08();
    virtual int fn_0C();
    virtual int fn_10();
    virtual int fn_14();
    virtual int fn_18();
    virtual int fn_1C();
    virtual int fn_20();
    virtual int fn_24();
    virtual int fn_28();
    virtual int fn_2C();
    virtual int fn_30();
    virtual int fn_34();
    virtual int fn_40();
};

extern "C" int fn_91_10280(Vtable40* self) { return self->fn_40(); }
extern "C" int fn_91_10290() { return -1; }
extern "C" int fn_91_10298(Vtable40* self) { return self->fn_40(); }
extern "C" int fn_91_102A8(Vtable40* self) { return self->fn_40(); }
extern "C" int fn_91_102B8(Vtable40* self) { return self->fn_40(); }
extern "C" int fn_91_102C8(Vtable40* self) { return self->fn_40(); }

