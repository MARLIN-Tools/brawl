#include <types.h>

struct MarioVirtualGate {
    u8 pad[0x08];
    virtual void slot_000();
    virtual void slot_004();
    virtual void slot_008();
    virtual void slot_00C();
    virtual void slot_010();
    virtual void slot_014();
    virtual void slot_018();
    virtual void slot_01C();
    virtual void slot_020();
    virtual void slot_024();
    virtual void slot_028();
    virtual void slot_02C();
    virtual void slot_030();
    virtual void slot_034();
    virtual void slot_038();
    virtual void slot_03C();
    virtual void slot_040();
    virtual void slot_044();
    virtual void slot_048();
    virtual void slot_04C();
    virtual void setGate(u32 arg1, u32 arg2);
    virtual void slot_054();
    virtual u32 isGateOpen();
};

extern "C" u32 fn_91_A6F4(MarioVirtualGate* self, u32 arg1, u32 arg2) {
    u32 result = self->isGateOpen();

    if (result == 1) {
        self->setGate(arg1, arg2);
    }

    return result;
}

