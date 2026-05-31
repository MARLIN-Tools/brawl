#include <types.h>

#pragma schedule off

struct MarioModelModuleSurface {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void update();
};

struct MarioIntModuleSurface {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void setFlag(s32 value);
};

struct MarioHugeFlamePostSurface {
    u8 pad[0x3C];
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
    virtual void slot_050();
    virtual void slot_054();
    virtual void slot_058();
    virtual void slot_05C();
    virtual void slot_060();
    virtual void slot_064();
    virtual void slot_068();
    virtual void slot_06C();
    virtual void slot_070();
    virtual void slot_074();
    virtual void slot_078();
    virtual void slot_07C();
    virtual void slot_080();
    virtual void slot_084();
    virtual void slot_088();
    virtual void slot_08C();
    virtual void slot_090();
    virtual void slot_094();
    virtual void slot_098();
    virtual void slot_09C();
    virtual void slot_0A0();
    virtual void slot_0A4();
    virtual void slot_0A8();
    virtual void postCallback();
};

extern "C" void fn_91_18EC4(MarioHugeFlamePostSurface* self) {
    MarioHugeFlamePostSurface* original = self;
    u8* cursor = reinterpret_cast<u8*>(self);

    cursor = *reinterpret_cast<u8**>(cursor + 0x60);
    cursor = *reinterpret_cast<u8**>(cursor + 0xD8);
    MarioModelModuleSurface* modelModule =
        *reinterpret_cast<MarioModelModuleSurface**>(cursor + 0x0C);
    modelModule->update();

    cursor = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(original) + 0x60);
    cursor = *reinterpret_cast<u8**>(cursor + 0xD8);
    MarioIntModuleSurface* module54 =
        *reinterpret_cast<MarioIntModuleSurface**>(cursor + 0x54);
    s32 value = 1;
    module54->setFlag(value);

    original->postCallback();
}

