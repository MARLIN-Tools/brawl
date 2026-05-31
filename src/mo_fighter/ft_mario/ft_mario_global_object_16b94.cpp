#include <types.h>

#pragma schedule off

struct GlobalObjectSurface {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* method();
};

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_101B8(u8* self, s32 deleteFlag);

extern "C" u8 lbl_91_bss_280;
extern "C" u8 lbl_91_bss_284[];
extern "C" u8 lbl_91_bss_340[];
extern "C" u8 lbl_91_data_2CCC[];
extern "C" u8 lbl_91_data_2D34[];
extern "C" u8 lbl_91_data_2D60[];
extern "C" u8 lbl_91_data_7E84[];

static void set_pair(u8* object, u8* first, u8* second) {
    *reinterpret_cast<u8**>(object) = first;
    *reinterpret_cast<u8**>(object + 4) = second;
}

extern "C" void* fn_91_16B94() {
    if (static_cast<s8>(lbl_91_bss_280) == 0) {
        set_pair(lbl_91_bss_284, lbl_91_data_2D60, lbl_91_data_2D34);
        set_pair(lbl_91_bss_284, lbl_91_data_2CCC, lbl_91_data_2CCC + 0x10);
        set_pair(lbl_91_bss_284, lbl_91_data_7E84, lbl_91_data_7E84 + 0x10);
        __register_global_object(lbl_91_bss_284, reinterpret_cast<void*>(fn_91_101B8), lbl_91_bss_340);
        lbl_91_bss_280 = 1;
    }

    return reinterpret_cast<GlobalObjectSurface*>(lbl_91_bss_284)->method();
}

