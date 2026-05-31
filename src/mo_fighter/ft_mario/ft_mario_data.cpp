#include <types.h>

#define DATA_OBJECT __declspec(section ".data")
#define PTR(symbol) ((void*)(symbol))
#define PTR_ADD(symbol, offset) ((void*)((u8*)(symbol) + (offset)))
#define WORD(value) { (void*)(value) }

#pragma options align=packed
struct DataWord { void* value; };
#pragma options align=reset


extern "C" {
extern DataWord lbl_91_data_0[0x1];
extern DataWord lbl_91_data_4[0x1];
extern char lbl_91_data_8[];
extern DataWord lbl_91_data_14[0x3];
extern DataWord lbl_91_data_20[0x2];
extern DataWord lbl_91_data_28[0xA];
extern char name_ftMarioDExtendParamAccesser[];
extern DataWord lbl_91_data_6C[0x9];
extern DataWord lbl_91_data_90[0x2];
extern DataWord lbl_91_data_98[0xA];
extern char name_ftMarioExtendParamAccesser[];
extern DataWord lbl_91_data_DC[0x9];
extern DataWord lbl_91_data_100[0x2];
extern DataWord lbl_91_data_108[0xA];
extern char name_ftExtendParamAccesserEx_Mario[];
extern DataWord lbl_91_data_15C[0x7];
extern DataWord lbl_91_data_178[0x2];
extern char name_ftExtendParamAccesser[];
extern DataWord lbl_91_data_198[0x5];
extern DataWord lbl_91_data_1AC[0x1];
extern DataWord lbl_91_data_1B4[0x1];
extern char name_ftMarioD[];
extern DataWord lbl_91_data_570[0x4B];
extern DataWord lbl_91_data_69C[0x1];
extern DataWord lbl_91_data_6A4[0x1];
extern char name_ftMario[0x4];
extern DataWord lbl_91_data_A5C[0x49];
extern DataWord lbl_91_data_B80[0x2];
extern DataWord lbl_91_data_B88[0xEC];
extern char name_ftFighterBuilder_ftMarioBuildConfig[];
extern DataWord lbl_91_data_F60[0x47];
extern DataWord lbl_91_data_107C[0x1];
extern DataWord lbl_91_data_1084[0xF];
extern char name_soArticleMediatorImpl_MarioArticles[];
extern DataWord lbl_91_data_13C4[0x7];
extern DataWord lbl_91_data_13E0[0x2];
extern DataWord lbl_91_data_13E8[0x3];
extern char name_soLineHierarchy_MarioArticles[];
extern DataWord lbl_91_data_15AC[0x11];
extern DataWord lbl_91_data_15F0[0x2];
extern DataWord lbl_91_data_15F8[0x3];
extern char name_soInstancePool_MarioMantleArticleLine[];
extern DataWord lbl_91_data_17DC[0xF];
extern DataWord lbl_91_data_1818[0x2];
extern DataWord lbl_91_data_1820[0x3];
extern char name_soInstancePoolSub_MarioMantle[];
extern DataWord lbl_91_data_18A0[0x2];
extern DataWord lbl_91_data_18A8[0x3];
extern char name_wnInstanceHolder_MarioMantle[];
extern DataWord lbl_91_data_1900[0x2];
extern char name_soLineHierarchy_MarioFireballArticleLine[];
extern DataWord lbl_91_data_1A6C[0xD];
extern DataWord lbl_91_data_1AA0[0x2];
extern DataWord lbl_91_data_1AA8[0x3];
extern char name_soInstancePool_MarioFireballArticleLine[];
extern DataWord lbl_91_data_1C38[0xB];
extern DataWord lbl_91_data_1C64[0x1];
extern DataWord lbl_91_data_1C6C[0x3];
extern char name_soInstancePoolSub_MarioFireball_5[];
extern DataWord lbl_91_data_1CF0[0x2];
extern DataWord lbl_91_data_1CF8[0x3];
extern char name_soInstancePoolSub_MarioFireball_4[];
extern DataWord lbl_91_data_1D7C[0x1];
extern DataWord lbl_91_data_1D84[0x3];
extern char name_soInstancePoolSub_MarioFireball_3[];
extern DataWord lbl_91_data_1E08[0x2];
extern DataWord lbl_91_data_1E10[0x3];
extern char name_soInstancePoolSub_MarioFireball_2[];
extern DataWord lbl_91_data_1E94[0x1];
extern DataWord lbl_91_data_1E9C[0x3];
extern char name_soInstancePoolSub_MarioFireball_1[];
extern DataWord lbl_91_data_1F20[0x2];
extern DataWord lbl_91_data_1F28[0x3];
extern char name_wnInstanceHolder_MarioFireball[];
extern DataWord lbl_91_data_1F80[0x2];
extern char name_soLineHierarchy_MarioPumpArticleLine[];
extern DataWord lbl_91_data_2098[0x9];
extern DataWord lbl_91_data_20BC[0x1];
extern DataWord lbl_91_data_20C4[0x3];
extern char name_soInstancePool_MarioPumpArticleLine[];
extern DataWord lbl_91_data_2200[0x7];
extern DataWord lbl_91_data_221C[0x1];
extern DataWord lbl_91_data_2224[0x3];
extern char name_soInstancePoolSub_MarioPump[];
extern DataWord lbl_91_data_22A4[0x1];
extern DataWord lbl_91_data_22AC[0x3];
extern char name_wnInstanceHolder_MarioPump[];
extern DataWord lbl_91_data_2300[0x2];
extern char name_soLineHierarchy_MarioHugeFlameArticleLine[];
extern DataWord lbl_91_data_23C4[0x5];
extern DataWord lbl_91_data_23D8[0x2];
extern DataWord lbl_91_data_23E0[0x3];
extern char name_soInstancePool_MarioHugeFlameArticleLine[];
extern DataWord lbl_91_data_2478[0x3];
extern DataWord lbl_91_data_2484[0x1];
extern DataWord lbl_91_data_248C[0x3];
extern char name_soInstancePoolSub_MarioHugeFlame[];
extern DataWord lbl_91_data_2510[0x2];
extern DataWord lbl_91_data_2518[0x3];
extern char name_wnInstanceHolder_MarioHugeFlame[];
extern DataWord lbl_91_data_2570[0x2];
extern DataWord lbl_91_data_2578[0x6];
extern char name_ftSound3dGeneratorAccesserImpl[];
extern DataWord lbl_91_data_25B0[0x3];
extern DataWord lbl_91_data_25BC[0x1];
extern DataWord lbl_91_data_25C4[0x7];
extern char name_ftVirtualNodeMatrixPoolImpl[];
extern DataWord lbl_91_data_25FC[0x5];
extern DataWord lbl_91_data_2610[0x2];
extern char name_ftVirtualNodeMatrixPool[];
extern DataWord lbl_91_data_2630[0x3];
extern DataWord lbl_91_data_263C[0x1];
extern DataWord lbl_91_data_2644[0xB];
extern char name_ftStatusGimmickUniqProcessPoolImpl[];
extern DataWord lbl_91_data_2694[0x5];
extern DataWord lbl_91_data_26A8[0x2];
extern char name_ftStatusGimmickUniqProcessPool[];
extern DataWord lbl_91_data_26D0[0x3];
extern DataWord lbl_91_data_26DC[0x1];
extern char name_ftAreaModuleImpl[];
extern DataWord lbl_91_data_26F8[0x15];
extern DataWord lbl_91_data_274C[0x1];
extern char lbl_91_data_2754[];
extern DataWord lbl_91_data_2768[0x13];
extern DataWord lbl_91_data_27B4[0x1];
extern char lbl_91_data_27BC[];
extern DataWord lbl_91_data_27D0[0x2];
extern char lbl_91_data_27D8[];
extern DataWord lbl_91_data_27E8[0x3];
extern DataWord lbl_91_data_27F4[0x1];
extern char lbl_91_data_27FC[];
extern DataWord lbl_91_data_2818[0x2];
extern char lbl_91_data_2820[];
extern DataWord lbl_91_data_2828[0x1F];
extern DataWord lbl_91_data_28A4[0x1];
extern char name_soParamAccesser[0x4];
extern DataWord lbl_91_data_28BC[0x3];
extern DataWord lbl_91_data_28C8[0x2];
extern char name_soKineticEnergy[];
extern DataWord lbl_91_data_28E0[0x7];
extern DataWord lbl_91_data_28FC[0x1];
extern char lbl_91_data_2904[];
extern DataWord lbl_91_data_2914[0x1];
extern char name_soInstancePoolRoot[];
extern DataWord lbl_91_data_2930[0x2];
extern DataWord lbl_91_data_2938[0x1C];
extern char lbl_91_data_29A8[];
extern DataWord lbl_91_data_29BC[0x5];
extern DataWord lbl_91_data_29D0[0x2];
extern char lbl_91_data_29D8[];
extern DataWord lbl_91_data_29F0[0x3];
extern DataWord lbl_91_data_29FC[0x1];
extern char lbl_91_data_2A04[0x4];
extern DataWord lbl_91_data_2A0C[0x45];
extern DataWord lbl_91_data_2B20[0x2];
extern char lbl_91_data_2B28[];
extern DataWord lbl_91_data_2B3C[0x3];
extern DataWord lbl_91_data_2B48[0x2];
extern char lbl_91_data_2B50[];
extern DataWord lbl_91_data_2B78[0x2];
extern char lbl_91_data_2B80[];
extern DataWord lbl_91_data_2B8C[0x1];
extern char lbl_91_data_2B94[];
extern DataWord lbl_91_data_2BAC[0x3];
extern DataWord lbl_91_data_2BB8[0x2];
extern char lbl_91_data_2BC0[];
extern DataWord lbl_91_data_2BE8[0x2];
extern char name_soKineticMediator[];
extern DataWord lbl_91_data_2C04[0x1];
extern char lbl_91_data_2C0C[];
extern DataWord lbl_91_data_2C28[0x3];
extern DataWord lbl_91_data_2C34[0x1];
extern char lbl_91_data_2C3C[];
extern DataWord lbl_91_data_2C68[0x2];
extern char name_soArticle[];
extern DataWord lbl_91_data_2C7C[0x5];
extern DataWord lbl_91_data_2C90[0x2];
extern char lbl_91_data_2C98[];
extern DataWord lbl_91_data_2CC4[0x1];
extern DataWord lbl_91_data_2CCC[0x1];
extern char name_soArticleMediator[];
extern DataWord lbl_91_data_2D18[0x5];
extern DataWord lbl_91_data_2D2C[0x1];
extern DataWord lbl_91_data_2D34[0x1];
extern char name_soArticleOperator[];
extern DataWord lbl_91_data_2D58[0x2];
extern DataWord lbl_91_data_2D60[0x4];
extern char name_soArticleGenerator[];
extern DataWord lbl_91_data_2D84[0x1];
extern DataWord lbl_91_data_2D8C[0x1];
extern char lbl_91_data_2DAC[];
extern DataWord lbl_91_data_2DD0[0x5];
extern DataWord lbl_91_data_2DE4[0x1];
extern char lbl_91_data_2DEC[];
extern DataWord lbl_91_data_2E14[0x3];
extern DataWord lbl_91_data_2E20[0x2];
extern char lbl_91_data_2E28[];
extern DataWord lbl_91_data_2E40[0x3];
extern DataWord lbl_91_data_2E4C[0x1];
extern char lbl_91_data_2E54[];
extern DataWord lbl_91_data_2E7C[0x1];
extern char lbl_91_data_2E84[];
extern DataWord lbl_91_data_2EA4[0x3];
extern DataWord lbl_91_data_2EB0[0x2];
extern char lbl_91_data_2EB8[];
extern DataWord lbl_91_data_2EE8[0x2];
extern char lbl_91_data_2EF0[];
extern DataWord lbl_91_data_2F14[0x3];
extern DataWord lbl_91_data_2F20[0x2];
extern char lbl_91_data_2F28[];
extern DataWord lbl_91_data_2F5C[0x1];
extern char lbl_91_data_2F64[];
extern DataWord lbl_91_data_2F88[0x3];
extern DataWord lbl_91_data_2F94[0x1];
extern char lbl_91_data_2F9C[];
extern DataWord lbl_91_data_2FD0[0x2];
extern char lbl_91_data_2FD8[];
extern DataWord lbl_91_data_2FF8[0x3];
extern DataWord lbl_91_data_3004[0x1];
extern char lbl_91_data_300C[0x4];
extern DataWord lbl_91_data_303C[0x1];
extern char lbl_91_data_3044[];
extern DataWord lbl_91_data_3060[0x3];
extern DataWord lbl_91_data_306C[0x1];
extern char lbl_91_data_3074[];
extern DataWord lbl_91_data_30A4[0x1];
extern char lbl_91_data_30AC[];
extern DataWord lbl_91_data_30CC[0x3];
extern DataWord lbl_91_data_30D8[0x2];
extern char lbl_91_data_30E0[];
extern DataWord lbl_91_data_3110[0x2];
extern char lbl_91_data_3118[];
extern DataWord lbl_91_data_3130[0x3];
extern DataWord lbl_91_data_313C[0x1];
extern char lbl_91_data_3144[0x4];
extern DataWord lbl_91_data_316C[0x1];
extern char lbl_91_data_3174[];
extern DataWord lbl_91_data_3190[0x3];
extern DataWord lbl_91_data_319C[0x1];
extern char lbl_91_data_31A4[];
extern DataWord lbl_91_data_31D0[0x2];
extern char lbl_91_data_31D8[];
extern DataWord lbl_91_data_31F0[0x3];
extern DataWord lbl_91_data_31FC[0x1];
extern char lbl_91_data_3204[];
extern DataWord lbl_91_data_322C[0x1];
extern char lbl_91_data_3234[];
extern DataWord lbl_91_data_324C[0x3];
extern DataWord lbl_91_data_3258[0x2];
extern char lbl_91_data_3260[];
extern DataWord lbl_91_data_3288[0x2];
extern char name_ftResourceIdAccesserImpl[];
extern DataWord lbl_91_data_32AC[0x5];
extern DataWord lbl_91_data_32C0[0x2];
extern char lbl_91_data_32C8[];
extern DataWord lbl_91_data_32E0[0x3];
extern DataWord lbl_91_data_32EC[0x1];
extern char lbl_91_data_32F4[];
extern DataWord lbl_91_data_3320[0x5];
extern DataWord lbl_91_data_3334[0x1];
extern DataWord lbl_91_data_333C[0x3];
extern char lbl_91_data_3348[];
extern DataWord lbl_91_data_3374[0x1];
extern char lbl_91_data_337C[];
extern DataWord lbl_91_data_3388[0x3];
extern DataWord lbl_91_data_3394[0x1];
extern char lbl_91_data_339C[];
extern DataWord lbl_91_data_33A8[0xB];
extern DataWord lbl_91_data_33D4[0x1];
extern char lbl_91_data_33DC[];
extern DataWord lbl_91_data_33F0[0x3];
extern DataWord lbl_91_data_33FC[0x1];
extern char lbl_91_data_3404[];
extern DataWord lbl_91_data_342C[0x1];
extern char lbl_91_data_3434[];
extern DataWord lbl_91_data_344C[0x3];
extern DataWord lbl_91_data_3458[0x2];
extern char lbl_91_data_3460[];
extern DataWord lbl_91_data_3488[0x2];
extern DataWord lbl_91_data_3490[0x3];
extern char lbl_91_data_349C[];
extern DataWord lbl_91_data_34A8[0x2];
extern char lbl_91_data_34B0[];
extern DataWord lbl_91_data_34C4[0x1];
extern char lbl_91_data_34CC[];
extern DataWord lbl_91_data_34D4[0x1];
extern DataWord jumptable_91_data_34DC[0x11];
extern DataWord jumptable_91_data_3520[0x11];
extern DataWord jumptable_91_data_3564[0x11];
extern DataWord jumptable_91_data_35A8[0x11];
extern DataWord jumptable_91_data_35EC[0x11];
extern DataWord lbl_91_data_3630[0xB];
extern char lbl_91_data_365C[];
extern DataWord lbl_91_data_3A88[0x3];
extern DataWord lbl_91_data_3A94[0x1];
extern DataWord lbl_91_data_3A9C[0x3];
extern char lbl_91_data_3AA8[];
extern DataWord lbl_91_data_3E9C[0x21];
extern DataWord lbl_91_data_3F20[0x2];
extern DataWord lbl_91_data_3F28[0x3];
extern char lbl_91_data_3F34[];
extern DataWord lbl_91_data_4344[0x1F];
extern DataWord lbl_91_data_43C0[0x2];
extern DataWord lbl_91_data_43C8[0x3];
extern char lbl_91_data_43D4[];
extern DataWord lbl_91_data_4460[0x2];
extern DataWord lbl_91_data_4468[0x3];
extern char lbl_91_data_4474[0x4];
extern DataWord lbl_91_data_44D4[0x1];
extern char lbl_91_data_44DC[];
extern DataWord lbl_91_data_4860[0x1D];
extern DataWord lbl_91_data_48D4[0x1];
extern DataWord lbl_91_data_48DC[0x3];
extern char lbl_91_data_48E8[];
extern DataWord lbl_91_data_4C88[0x1B];
extern DataWord lbl_91_data_4CF4[0x1];
extern DataWord lbl_91_data_4CFC[0x3];
extern char lbl_91_data_4D08[];
extern DataWord lbl_91_data_4D9C[0x1];
extern DataWord lbl_91_data_4DA4[0x3];
extern char lbl_91_data_4DB0[];
extern DataWord lbl_91_data_4E18[0x2];
extern char lbl_91_data_4E20[];
extern DataWord lbl_91_data_512C[0x19];
extern DataWord lbl_91_data_5190[0x2];
extern DataWord lbl_91_data_5198[0x3];
extern char lbl_91_data_51A4[];
extern DataWord lbl_91_data_54CC[0x17];
extern DataWord lbl_91_data_5528[0x2];
extern DataWord lbl_91_data_5530[0x3];
extern char lbl_91_data_553C[];
extern DataWord lbl_91_data_55CC[0x1];
extern DataWord lbl_91_data_55D4[0x3];
extern char lbl_91_data_55E0[];
extern DataWord lbl_91_data_5644[0x1];
extern char lbl_91_data_564C[0x4];
extern DataWord lbl_91_data_58E4[0x15];
extern DataWord lbl_91_data_5938[0x2];
extern DataWord lbl_91_data_5940[0x3];
extern char lbl_91_data_594C[];
extern DataWord lbl_91_data_5C00[0x13];
extern DataWord lbl_91_data_5C4C[0x1];
extern DataWord lbl_91_data_5C54[0x3];
extern char lbl_91_data_5C60[];
extern DataWord lbl_91_data_5CEC[0x1];
extern DataWord lbl_91_data_5CF4[0x3];
extern char lbl_91_data_5D00[];
extern DataWord lbl_91_data_5D60[0x2];
extern char lbl_91_data_5D68[];
extern DataWord lbl_91_data_5F90[0x11];
extern DataWord lbl_91_data_5FD4[0x1];
extern DataWord lbl_91_data_5FDC[0x3];
extern char lbl_91_data_5FE8[];
extern DataWord lbl_91_data_622C[0xF];
extern DataWord lbl_91_data_6268[0x2];
extern DataWord lbl_91_data_6270[0x3];
extern char lbl_91_data_627C[0x4];
extern DataWord lbl_91_data_6304[0x1];
extern DataWord lbl_91_data_630C[0x3];
extern char lbl_91_data_6318[];
extern DataWord lbl_91_data_6378[0x2];
extern char lbl_91_data_6380[];
extern DataWord lbl_91_data_653C[0xD];
extern DataWord lbl_91_data_6570[0x2];
extern DataWord lbl_91_data_6578[0x3];
extern char lbl_91_data_6584[];
extern DataWord lbl_91_data_675C[0xB];
extern DataWord lbl_91_data_6788[0x2];
extern DataWord lbl_91_data_6790[0x3];
extern char lbl_91_data_679C[];
extern DataWord lbl_91_data_682C[0x1];
extern DataWord lbl_91_data_6834[0x3];
extern char lbl_91_data_6840[];
extern DataWord lbl_91_data_68A4[0x1];
extern char lbl_91_data_68AC[];
extern DataWord lbl_91_data_69F4[0x9];
extern DataWord lbl_91_data_6A18[0x2];
extern DataWord lbl_91_data_6A20[0x3];
extern char lbl_91_data_6A2C[];
extern DataWord lbl_91_data_6B90[0x7];
extern DataWord lbl_91_data_6BAC[0x1];
extern DataWord lbl_91_data_6BB4[0x3];
extern char lbl_91_data_6BC0[];
extern DataWord lbl_91_data_6C4C[0x1];
extern DataWord lbl_91_data_6C54[0x3];
extern char lbl_91_data_6C60[];
extern DataWord lbl_91_data_6CC4[0x1];
extern char lbl_91_data_6CCC[];
extern DataWord lbl_91_data_6DA4[0x5];
extern DataWord lbl_91_data_6DB8[0x2];
extern DataWord lbl_91_data_6DC0[0x3];
extern char lbl_91_data_6DCC[];
extern DataWord lbl_91_data_6E6C[0x3];
extern DataWord lbl_91_data_6E78[0x2];
extern DataWord lbl_91_data_6E80[0x3];
extern char lbl_91_data_6E8C[];
extern DataWord lbl_91_data_6F18[0x2];
extern DataWord lbl_91_data_6F20[0x3];
extern char lbl_91_data_6F2C[0x4];
extern DataWord lbl_91_data_6F8C[0x1];
extern char name_wnMarioHugeFlame[];
extern DataWord lbl_91_data_6FA8[0x23];
extern DataWord lbl_91_data_7034[0x1];
extern char name_wnWeaponBuilder_MarioHugeFlame[];
extern DataWord lbl_91_data_7078[0x21];
extern DataWord lbl_91_data_70FC[0x1];
extern char name_wnMarioPump[];
extern DataWord lbl_91_data_7110[0x23];
extern DataWord lbl_91_data_719C[0x1];
extern char name_wnWeaponBuilder_MarioPump[];
extern DataWord lbl_91_data_71DC[0x21];
extern DataWord lbl_91_data_7260[0x2];
extern char name_wnMarioMantle[];
extern DataWord lbl_91_data_7278[0x23];
extern DataWord lbl_91_data_7304[0x1];
extern char name_wnWeaponBuilder_MarioMantle[0x4];
extern DataWord lbl_91_data_7344[0x21];
extern DataWord lbl_91_data_73C8[0x2];
extern char name_wnMarioFireball[];
extern DataWord lbl_91_data_73E0[0x23];
extern DataWord lbl_91_data_746C[0x1];
extern char name_wnWeaponBuilder_MarioFireball[];
extern DataWord lbl_91_data_74B0[0x21];
extern DataWord lbl_91_data_7534[0x1];
extern DataWord lbl_91_data_753C[0x1];
extern char name_ftKineticEnergyDamage[];
extern DataWord lbl_91_data_759C[0xD];
extern DataWord lbl_91_data_75D0[0x2];
extern char name_ftKineticEnergyStop[];
extern DataWord lbl_91_data_75EC[0xB];
extern DataWord lbl_91_data_7618[0x2];
extern char name_soKineticEnergyNormal[];
extern DataWord lbl_91_data_7638[0x9];
extern DataWord lbl_91_data_765C[0x1];
extern DataWord lbl_91_data_7664[0x7];
extern char name_ftClassInfoImpl_54_ftMarioD[];
extern DataWord lbl_91_data_76A0[0x5];
extern DataWord lbl_91_data_76B4[0x1];
extern DataWord lbl_91_data_76BC[0x7];
extern char name_ftClassInfoImpl_0_ftMario[];
extern DataWord lbl_91_data_76F4[0x5];
extern DataWord lbl_91_data_7708[0x2];
extern DataWord lbl_91_data_7710[0x10];
extern char name_ftMarioStatusUniqProcessSpecialN[];
extern DataWord lbl_91_data_7774[0x3];
extern DataWord lbl_91_data_7780[0x2];
extern char name_ftStatusUniqProcess[];
extern DataWord lbl_91_data_779C[0x3];
extern DataWord lbl_91_data_77A8[0x10];
extern char name_ftMarioStatusUniqProcessSpecialLwShoot[];
extern DataWord lbl_91_data_7810[0x3];
extern DataWord lbl_91_data_781C[0x3];
extern char name_ftKineticEnergyGravity[];
extern DataWord lbl_91_data_7840[0x9];
extern DataWord lbl_91_data_7864[0x1];
extern DataWord lbl_91_data_786C[0x1];
extern char name_ftMarioStatusUniqProcessSpecialS[];
extern DataWord lbl_91_data_78D0[0x3];
extern DataWord lbl_91_data_78DC[0x3];
extern char name_MarioMantle_resource[];
extern DataWord lbl_91_data_78F4[0x1];
extern DataWord lbl_91_data_78F8[0x9B];
extern DataWord lbl_91_data_7B64[0x9B];
extern DataWord lbl_91_data_7DD0[0x14];
extern char name_soParamCustomizeModuleImpl[];
extern DataWord lbl_91_data_7E3C[0x5];
extern DataWord lbl_91_data_7E50[0x2];
extern char name_soParamCustomizeModule[];
extern DataWord lbl_91_data_7E70[0x3];
extern DataWord lbl_91_data_7E7C[0x1];
extern DataWord lbl_91_data_7E84[0xF];
extern char name_soArticleMediatorNull[];
extern DataWord lbl_91_data_7ED8[0x7];
extern DataWord lbl_91_data_7EF4[0x1];
extern DataWord lbl_91_data_7EFC[0xB];
extern char name_soTeamImpl[];
extern DataWord lbl_91_data_7F34[0x5];
extern DataWord lbl_91_data_7F48[0x2];
extern DataWord lbl_91_data_7F50[0x17];
extern char name_soResourceIdAccesserImpl[];
extern DataWord lbl_91_data_7FC8[0x5];
extern DataWord lbl_91_data_7FDC[0x1];
extern char name_soTeam[];
extern DataWord lbl_91_data_7FEC[0x3];
extern DataWord lbl_91_data_7FF8[0x2];
extern DataWord lbl_91_data_8000[0xE];
extern char name_IpNull[];
extern DataWord lbl_91_data_8040[0x3];
extern DataWord lbl_91_data_804C[0x1];
extern DataWord lbl_91_data_8054[0x1];
extern char name_Input[];
extern DataWord lbl_91_data_8094[0x3];
extern char name_MarioPump_resource[];
extern DataWord lbl_91_data_80AC[0x1];
extern DataWord lbl_91_data_80B0[0x1];
extern DataWord lbl_91_data_80B4[0x9B];
extern DataWord lbl_91_data_8320[0x9B];
extern DataWord lbl_91_data_858C[0xF];
extern char name_soArticleMediatorImpl_MarioPumpWaterArticles[];
extern DataWord lbl_91_data_86E8[0x7];
extern DataWord lbl_91_data_8704[0x1];
extern DataWord lbl_91_data_870C[0x3];
extern char name_soLineHierarchy_MarioPumpWaterArticles[];
extern DataWord lbl_91_data_87D4[0x5];
extern DataWord lbl_91_data_87E8[0x2];
extern DataWord lbl_91_data_87F0[0x3];
extern char name_soInstancePool_MarioPumpWaterArticles[];
extern DataWord lbl_91_data_8888[0x3];
extern DataWord lbl_91_data_8894[0x1];
extern DataWord lbl_91_data_889C[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_12[];
extern DataWord lbl_91_data_8920[0x2];
extern DataWord lbl_91_data_8928[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_11[];
extern DataWord lbl_91_data_89AC[0x1];
extern DataWord lbl_91_data_89B4[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_10[];
extern DataWord lbl_91_data_8A38[0x2];
extern DataWord lbl_91_data_8A40[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_9[];
extern DataWord lbl_91_data_8AC4[0x1];
extern DataWord lbl_91_data_8ACC[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_8[];
extern DataWord lbl_91_data_8B50[0x2];
extern DataWord lbl_91_data_8B58[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_7[];
extern DataWord lbl_91_data_8BDC[0x1];
extern DataWord lbl_91_data_8BE4[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_6[];
extern DataWord lbl_91_data_8C68[0x2];
extern DataWord lbl_91_data_8C70[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_5[];
extern DataWord lbl_91_data_8CF4[0x1];
extern DataWord lbl_91_data_8CFC[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_4[];
extern DataWord lbl_91_data_8D80[0x2];
extern DataWord lbl_91_data_8D88[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_3[];
extern DataWord lbl_91_data_8E0C[0x1];
extern DataWord lbl_91_data_8E14[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_2[];
extern DataWord lbl_91_data_8E98[0x2];
extern DataWord lbl_91_data_8EA0[0x3];
extern char name_soInstancePoolSub_MarioPumpWater_1[];
extern DataWord lbl_91_data_8F24[0x1];
extern DataWord lbl_91_data_8F2C[0x3];
extern char name_wnInstanceHolder_MarioPumpWater[];
extern DataWord lbl_91_data_8F84[0x1];
extern DataWord lbl_91_data_8F8C[0x9];
extern char name_wnMarioPumpParamAccesser[];
extern DataWord lbl_91_data_8FCC[0x7];
extern DataWord lbl_91_data_8FE8[0x2];
extern char name_wnExtendParamAccesser_MarioPump[];
extern DataWord lbl_91_data_9020[0x5];
extern DataWord lbl_91_data_9034[0x1];
extern DataWord jumptable_91_data_903C[0x11];
extern DataWord jumptable_91_data_9080[0x11];
extern DataWord jumptable_91_data_90C4[0x11];
extern DataWord jumptable_91_data_9108[0x11];
extern DataWord jumptable_91_data_914C[0x11];
extern char name_wnMarioPumpWater[];
extern DataWord lbl_91_data_91A4[0x23];
extern DataWord lbl_91_data_9230[0x2];
extern char name_wnWeaponBuilder_MarioPumpWater[];
extern DataWord lbl_91_data_9274[0x21];
extern DataWord lbl_91_data_92F8[0x2];
extern DataWord lbl_91_data_9300[0x10];
extern char name_wnMarioPumpStatusUniqProcessShoot[];
extern DataWord lbl_91_data_9364[0x3];
extern DataWord lbl_91_data_9370[0x2];
extern char name_MarioPumpWater_resource[];
extern DataWord lbl_91_data_9388[0x1];
extern DataWord lbl_91_data_938C[0x1];
extern DataWord lbl_91_data_9390[0x9B];
extern DataWord lbl_91_data_95FC[0x9B];
extern DataWord lbl_91_data_9868[0x9];
extern char name_wnMarioPumpWaterParamAccesser[];
extern DataWord lbl_91_data_98AC[0x7];
extern DataWord lbl_91_data_98C8[0x2];
extern char name_wnExtendParamAccesser_MarioPumpWater[];
extern DataWord lbl_91_data_9900[0x5];
extern DataWord lbl_91_data_9914[0x1];
extern DataWord lbl_91_data_991C[0xB];
extern char name_soKineticMediatorNull[];
extern DataWord lbl_91_data_9960[0x3];
extern DataWord lbl_91_data_996C[0x1];
extern char name_wnKineticEnergyNormal[];
extern DataWord lbl_91_data_998C[0xB];
extern DataWord lbl_91_data_99B8[0x2];
extern DataWord lbl_91_data_99C0[0x10];
extern char name_wnMarioPumpWaterStatusUniqProcessRegular[];
extern DataWord lbl_91_data_9A2C[0x3];
extern DataWord lbl_91_data_9A38[0x2];
extern char name_MarioHugeFlame_resource[];
extern DataWord lbl_91_data_9A50[0x1];
extern DataWord lbl_91_data_9A54[0x1];
extern DataWord lbl_91_data_9A58[0x9B];
extern DataWord lbl_91_data_9CC4[0x9B];
extern DataWord lbl_91_data_9F30[0x9];
extern char name_wnMarioHugeFlameParamAccesser[];
extern DataWord lbl_91_data_9F74[0x7];
extern DataWord lbl_91_data_9F90[0x2];
extern char name_wnExtendParamAccesser_MarioHugeFlame[];
extern DataWord lbl_91_data_9FC8[0x5];
extern DataWord lbl_91_data_9FDC[0x3];
extern DataWord lbl_91_data_9FE8[0x10];
extern char name_wnMarioHugeFlameStatusUniqProcessRegular[];
extern DataWord lbl_91_data_A054[0x3];
extern DataWord lbl_91_data_A060[0x2];
extern u8 fn_27_12646C[];
extern u8 fn_27_12A7BC[];
extern u8 fn_27_12B108[];
extern u8 fn_27_12B488[];
extern u8 fn_27_12BAF8[];
extern u8 fn_27_12D188[];
extern u8 fn_27_12DCA8[];
extern u8 fn_27_12E7C8[];
extern u8 fn_27_12F9C8[];
extern u8 fn_27_12FE9C[];
extern u8 fn_27_13040C[];
extern u8 fn_27_130410[];
extern u8 fn_27_130424[];
extern u8 fn_27_130438[];
extern u8 fn_27_130440[];
extern u8 fn_27_130808[];
extern u8 fn_27_130D64[];
extern u8 fn_27_131020[];
extern u8 fn_27_1312F8[];
extern u8 fn_27_13138C[];
extern u8 fn_27_131CD0[];
extern u8 fn_27_1320D0[];
extern u8 fn_27_132174[];
extern u8 fn_27_1321D4[];
extern u8 fn_27_132278[];
extern u8 fn_27_1323E4[];
extern u8 fn_27_1324D4[];
extern u8 fn_27_133AA4[];
extern u8 fn_27_135160[];
extern u8 fn_27_135468[];
extern u8 fn_27_135848[];
extern u8 fn_27_135A54[];
extern u8 fn_27_135A70[];
extern u8 fn_27_135CE8[];
extern u8 fn_27_135D90[];
extern u8 fn_27_135DE8[];
extern u8 fn_27_135EA8[];
extern u8 fn_27_135EAC[];
extern u8 fn_27_135EB4[];
extern u8 fn_27_135EDC[];
extern u8 fn_27_135EE0[];
extern u8 fn_27_135EE8[];
extern u8 fn_27_13604C[];
extern u8 fn_27_1362E4[];
extern u8 fn_27_13646C[];
extern u8 fn_27_136528[];
extern u8 fn_27_136634[];
extern u8 fn_27_1386FC[];
extern u8 fn_27_1388FC[];
extern u8 fn_27_139644[];
extern u8 fn_27_1398F0[];
extern u8 fn_27_13A3A8[];
extern u8 fn_27_13A418[];
extern u8 fn_27_13A4A0[];
extern u8 fn_27_13A89C[];
extern u8 fn_27_13ACC4[];
extern u8 fn_27_13B5AC[];
extern u8 fn_27_13B96C[];
extern u8 fn_27_13B998[];
extern u8 fn_27_13BB54[];
extern u8 fn_27_13BDCC[];
extern u8 fn_27_13C428[];
extern u8 fn_27_13C724[];
extern u8 fn_27_13C7D0[];
extern u8 fn_27_13CAF8[];
extern u8 fn_27_13CC24[];
extern u8 fn_27_13D34C[];
extern u8 fn_27_13DD00[];
extern u8 fn_27_13DEF0[];
extern u8 fn_27_13ED80[];
extern u8 fn_27_13EE0C[];
extern u8 fn_27_13EE50[];
extern u8 fn_27_13EE74[];
extern u8 fn_27_15E7CC[];
extern u8 fn_27_15EF24[];
extern u8 fn_27_1D8FC8[];
extern u8 fn_27_1D90D4[];
extern u8 fn_27_1D90E8[];
extern u8 fn_27_1D90FC[];
extern u8 fn_27_1D9DF4[];
extern u8 fn_27_1D9FF8[];
extern u8 fn_27_1DA030[];
extern u8 fn_27_1DA034[];
extern u8 fn_27_1DA038[];
extern u8 fn_27_1DA1F4[];
extern u8 fn_27_1DA24C[];
extern u8 fn_27_1DA444[];
extern u8 fn_27_1DA4FC[];
extern u8 fn_27_1DA518[];
extern u8 fn_27_1DA534[];
extern u8 fn_27_1DA550[];
extern u8 fn_27_1DA56C[];
extern u8 fn_27_1DA588[];
extern u8 fn_27_1DA5A4[];
extern u8 fn_27_1DA5C4[];
extern u8 fn_27_1DA5E0[];
extern u8 fn_27_1DA5FC[];
extern u8 fn_27_1DA618[];
extern u8 fn_27_1DA690[];
extern u8 fn_27_1DA968[];
extern u8 fn_27_1DACB8[];
extern u8 fn_27_1DAE14[];
extern u8 fn_27_1DAE7C[];
extern u8 fn_27_1DAF80[];
extern u8 fn_27_1DB0E8[];
extern u8 fn_27_1DB0EC[];
extern u8 fn_27_1DB0F0[];
extern u8 fn_27_1DB16C[];
extern u8 fn_27_1DB1E8[];
extern u8 fn_27_1DB270[];
extern u8 fn_27_1DB304[];
extern u8 fn_27_1DB33C[];
extern u8 fn_27_1DB358[];
extern u8 fn_27_1DB3B4[];
extern u8 fn_27_1DB3CC[];
extern u8 fn_27_1DB5C4[];
extern u8 fn_27_1DB63C[];
extern u8 fn_27_1DB664[];
extern u8 fn_27_1DB66C[];
extern u8 fn_27_1DB674[];
extern u8 fn_27_1DB6E0[];
extern u8 fn_27_1DB6E8[];
extern u8 fn_27_1DB794[];
extern u8 fn_27_4570[];
extern u8 fn_27_492C[];
extern u8 fn_27_4A30[];
extern u8 fn_27_53B8[];
extern u8 fn_27_53BC[];
extern u8 fn_27_5538[];
extern u8 fn_27_581C[];
extern u8 fn_27_5A78[];
extern u8 fn_27_5C04[];
extern u8 fn_27_60C8[];
extern u8 fn_27_60CC[];
extern u8 fn_27_60D0[];
extern u8 fn_27_60D4[];
extern u8 fn_27_61A4[];
extern u8 fn_27_6654[];
extern u8 fn_27_6678[];
extern u8 fn_27_669C[];
extern u8 fn_27_6764[];
extern u8 fn_27_8A378[];
extern u8 fn_27_8A3AC[];
extern u8 fn_27_8A3E0[];
extern u8 fn_27_8A498[];
extern u8 fn_91_10080[];
extern u8 fn_91_100C0[];
extern u8 fn_91_10100[];
extern u8 fn_91_10104[];
extern u8 fn_91_10108[];
extern u8 fn_91_1010C[];
extern u8 fn_91_10110[];
extern u8 fn_91_10118[];
extern u8 fn_91_10120[];
extern u8 fn_91_1012C[];
extern u8 fn_91_10134[];
extern u8 fn_91_10140[];
extern u8 fn_91_10148[];
extern u8 fn_91_10154[];
extern u8 fn_91_10160[];
extern u8 fn_91_10168[];
extern u8 fn_91_1016C[];
extern u8 fn_91_10170[];
extern u8 fn_91_10174[];
extern u8 fn_91_10188[];
extern u8 fn_91_10190[];
extern u8 fn_91_10198[];
extern u8 fn_91_101A0[];
extern u8 fn_91_101A8[];
extern u8 fn_91_101B8[];
extern u8 fn_91_10214[];
extern u8 fn_91_1021C[];
extern u8 fn_91_10220[];
extern u8 fn_91_10228[];
extern u8 fn_91_10230[];
extern u8 fn_91_10238[];
extern u8 fn_91_10240[];
extern u8 fn_91_10244[];
extern u8 fn_91_10250[];
extern u8 fn_91_10254[];
extern u8 fn_91_1025C[];
extern u8 fn_91_10264[];
extern u8 fn_91_10268[];
extern u8 fn_91_10270[];
extern u8 fn_91_10278[];
extern u8 fn_91_10280[];
extern u8 fn_91_10290[];
extern u8 fn_91_10298[];
extern u8 fn_91_102A8[];
extern u8 fn_91_102B8[];
extern u8 fn_91_102C8[];
extern u8 fn_91_102D8[];
extern u8 fn_91_102E0[];
extern u8 fn_91_102E8[];
extern u8 fn_91_102F0[];
extern u8 fn_91_102F8[];
extern u8 fn_91_10300[];
extern u8 fn_91_10308[];
extern u8 fn_91_10310[];
extern u8 fn_91_10318[];
extern u8 fn_91_10320[];
extern u8 fn_91_10328[];
extern u8 fn_91_10330[];
extern u8 fn_91_10338[];
extern u8 fn_91_10348[];
extern u8 fn_91_10350[];
extern u8 fn_91_10354[];
extern u8 fn_91_10358[];
extern u8 fn_91_1035C[];
extern u8 fn_91_10360[];
extern u8 fn_91_10364[];
extern u8 fn_91_10380[];
extern u8 fn_91_10388[];
extern u8 fn_91_103AC[];
extern u8 fn_91_103D0[];
extern u8 fn_91_103D4[];
extern u8 fn_91_10480[];
extern u8 fn_91_10488[];
extern u8 fn_91_10490[];
extern u8 fn_91_10498[];
extern u8 fn_91_104A0[];
extern u8 fn_91_104A8[];
extern u8 fn_91_104B0[];
extern u8 fn_91_104B8[];
extern u8 fn_91_104C0[];
extern u8 fn_91_104C8[];
extern u8 fn_91_104D0[];
extern u8 fn_91_104D8[];
extern u8 fn_91_104E0[];
extern u8 fn_91_104E8[];
extern u8 fn_91_104F0[];
extern u8 fn_91_104F8[];
extern u8 fn_91_10500[];
extern u8 fn_91_10508[];
extern u8 fn_91_10510[];
extern u8 fn_91_10518[];
extern u8 fn_91_10520[];
extern u8 fn_91_10528[];
extern u8 fn_91_10530[];
extern u8 fn_91_10538[];
extern u8 fn_91_10540[];
extern u8 fn_91_10548[];
extern u8 fn_91_10550[];
extern u8 fn_91_10558[];
extern u8 fn_91_10560[];
extern u8 fn_91_10568[];
extern u8 fn_91_10570[];
extern u8 fn_91_10578[];
extern u8 fn_91_10580[];
extern u8 fn_91_10588[];
extern u8 fn_91_10590[];
extern u8 fn_91_10598[];
extern u8 fn_91_105A0[];
extern u8 fn_91_105A8[];
extern u8 fn_91_105B0[];
extern u8 fn_91_105B8[];
extern u8 fn_91_105C0[];
extern u8 fn_91_105C8[];
extern u8 fn_91_105D0[];
extern u8 fn_91_105D8[];
extern u8 fn_91_11E50[];
extern u8 fn_91_1242C[];
extern u8 fn_91_1249C[];
extern u8 fn_91_12500[];
extern u8 fn_91_12560[];
extern u8 fn_91_125D0[];
extern u8 fn_91_129B8[];
extern u8 fn_91_12A28[];
extern u8 fn_91_12A98[];
extern u8 fn_91_12B08[];
extern u8 fn_91_12B78[];
extern u8 fn_91_12BE8[];
extern u8 fn_91_12C58[];
extern u8 fn_91_12CC4[];
extern u8 fn_91_12D30[];
extern u8 fn_91_12D9C[];
extern u8 fn_91_12E08[];
extern u8 fn_91_130B8[];
extern u8 fn_91_13550[];
extern u8 fn_91_13968[];
extern u8 fn_91_13B58[];
extern u8 fn_91_13D68[];
extern u8 fn_91_13EEC[];
extern u8 fn_91_140C4[];
extern u8 fn_91_14124[];
extern u8 fn_91_1412C[];
extern u8 fn_91_14138[];
extern u8 fn_91_14158[];
extern u8 fn_91_14178[];
extern u8 fn_91_14190[];
extern u8 fn_91_14284[];
extern u8 fn_91_1428C[];
extern u8 fn_91_14294[];
extern u8 fn_91_1429C[];
extern u8 fn_91_142A4[];
extern u8 fn_91_142AC[];
extern u8 fn_91_142B4[];
extern u8 fn_91_142BC[];
extern u8 fn_91_142C4[];
extern u8 fn_91_142CC[];
extern u8 fn_91_14434[];
extern u8 fn_91_14494[];
extern u8 fn_91_15D54[];
extern u8 fn_91_164B4[];
extern u8 fn_91_16914[];
extern u8 fn_91_16A08[];
extern u8 fn_91_16A20[];
extern u8 fn_91_16B14[];
extern u8 fn_91_16B1C[];
extern u8 fn_91_16B20[];
extern u8 fn_91_16B24[];
extern u8 fn_91_16B28[];
extern u8 fn_91_16B2C[];
extern u8 fn_91_16B30[];
extern u8 fn_91_16B34[];
extern u8 fn_91_16B38[];
extern u8 fn_91_16B3C[];
extern u8 fn_91_16B5C[];
extern u8 fn_91_16B7C[];
extern u8 fn_91_16B94[];
extern u8 fn_91_16C40[];
extern u8 fn_91_16C48[];
extern u8 fn_91_16C50[];
extern u8 fn_91_16C58[];
extern u8 fn_91_16C60[];
extern u8 fn_91_16C68[];
extern u8 fn_91_16C70[];
extern u8 fn_91_16C78[];
extern u8 fn_91_16C80[];
extern u8 fn_91_16D54[];
extern u8 fn_91_185F4[];
extern u8 fn_91_18D14[];
extern u8 fn_91_18F3C[];
extern u8 fn_91_18F44[];
extern u8 fn_91_18F64[];
extern u8 fn_91_18F84[];
extern u8 fn_91_18F9C[];
extern u8 fn_91_19048[];
extern u8 fn_91_19050[];
extern u8 fn_91_19058[];
extern u8 fn_91_19060[];
extern u8 fn_91_19068[];
extern u8 fn_91_19070[];
extern u8 fn_91_19078[];
extern u8 fn_91_19080[];
extern u8 fn_91_19088[];
extern u8 fn_91_192D0[];
extern u8 fn_91_19444[];
extern u8 fn_91_1AC4[];
extern u8 fn_91_1E48[];
extern u8 fn_91_22B4[];
extern u8 fn_91_3BBC[];
extern u8 fn_91_4704[];
extern u8 fn_91_5C44[];
extern u8 fn_91_5C84[];
extern u8 fn_91_5CC4[];
extern u8 fn_91_5D04[];
extern u8 fn_91_6288[];
extern u8 fn_91_62C8[];
extern u8 fn_91_6C5C[];
extern u8 fn_91_6CBC[];
extern u8 fn_91_6D1C[];
extern u8 fn_91_6DE0[];
extern u8 fn_91_7378[];
extern u8 fn_91_7754[];
extern u8 fn_91_77B4[];
extern u8 fn_91_7814[];
extern u8 fn_91_7884[];
extern u8 fn_91_78E4[];
extern u8 fn_91_7950[];
extern u8 fn_91_79BC[];
extern u8 fn_91_7AB8[];
extern u8 fn_91_7B18[];
extern u8 fn_91_7B84[];
extern u8 fn_91_7C00[];
extern u8 fn_91_7D88[];
extern u8 fn_91_7DE8[];
extern u8 fn_91_7E48[];
extern u8 fn_91_7EC4[];
extern u8 fn_91_7F20[];
extern u8 fn_91_9698[];
extern u8 fn_91_9738[];
extern u8 fn_91_97AC[];
extern u8 fn_91_987C[];
extern u8 fn_91_98F8[];
extern u8 fn_91_99E8[];
extern u8 fn_91_9A4C[];
extern u8 fn_91_9B04[];
extern u8 fn_91_9BC8[];
extern u8 fn_91_9C30[];
extern u8 fn_91_9D0C[];
extern u8 fn_91_A0AC[];
extern u8 fn_91_A0B4[];
extern u8 fn_91_A0BC[];
extern u8 fn_91_A184[];
extern u8 fn_91_A188[];
extern u8 fn_91_A1E8[];
extern u8 fn_91_A244[];
extern u8 fn_91_A30C[];
extern u8 fn_91_A36C[];
extern u8 fn_91_A380[];
extern u8 fn_91_A394[];
extern u8 fn_91_A398[];
extern u8 fn_91_A39C[];
extern u8 fn_91_A3B0[];
extern u8 fn_91_A3C4[];
extern u8 fn_91_A3D8[];
extern u8 fn_91_A3DC[];
extern u8 fn_91_A3E0[];
extern u8 fn_91_A3F4[];
extern u8 fn_91_A408[];
extern u8 fn_91_A41C[];
extern u8 fn_91_A430[];
extern u8 fn_91_A444[];
extern u8 fn_91_A458[];
extern u8 fn_91_A46C[];
extern u8 fn_91_A470[];
extern u8 fn_91_A484[];
extern u8 fn_91_A498[];
extern u8 fn_91_A49C[];
extern u8 fn_91_A4A0[];
extern u8 fn_91_A4A4[];
extern u8 fn_91_A4A8[];
extern u8 fn_91_A4AC[];
extern u8 fn_91_A4B0[];
extern u8 fn_91_A4B4[];
extern u8 fn_91_A4B8[];
extern u8 fn_91_A4BC[];
extern u8 fn_91_A4C0[];
extern u8 fn_91_A4C4[];
extern u8 fn_91_A4C8[];
extern u8 fn_91_A4CC[];
extern u8 fn_91_A4D0[];
extern u8 fn_91_A4D4[];
extern u8 fn_91_A4DC[];
extern u8 fn_91_A4E0[];
extern u8 fn_91_A4E4[];
extern u8 fn_91_A4E8[];
extern u8 fn_91_A4EC[];
extern u8 fn_91_A500[];
extern u8 fn_91_A514[];
extern u8 fn_91_A518[];
extern u8 fn_91_A51C[];
extern u8 fn_91_A520[];
extern u8 fn_91_A524[];
extern u8 fn_91_A528[];
extern u8 fn_91_A530[];
extern u8 fn_91_A540[];
extern u8 fn_91_A548[];
extern u8 fn_91_A54C[];
extern u8 fn_91_A550[];
extern u8 fn_91_A554[];
extern u8 fn_91_A558[];
extern u8 fn_91_A560[];
extern u8 fn_91_A568[];
extern u8 fn_91_A56C[];
extern u8 fn_91_A570[];
extern u8 fn_91_A574[];
extern u8 fn_91_A578[];
extern u8 fn_91_A57C[];
extern u8 fn_91_A58C[];
extern u8 fn_91_A5E0[];
extern u8 fn_91_A63C[];
extern u8 fn_91_A644[];
extern u8 fn_91_A64C[];
extern u8 fn_91_A654[];
extern u8 fn_91_A65C[];
extern u8 fn_91_A664[];
extern u8 fn_91_A66C[];
extern u8 fn_91_A674[];
extern u8 fn_91_A67C[];
extern u8 fn_91_A684[];
extern u8 fn_91_A68C[];
extern u8 fn_91_A6EC[];
extern u8 fn_91_A6F4[];
extern u8 fn_91_A768[];
extern u8 fn_91_A784[];
extern u8 fn_91_A79C[];
extern u8 fn_91_A7B0[];
extern u8 fn_91_A7C8[];
extern u8 fn_91_A7D0[];
extern u8 fn_91_A7F8[];
extern u8 fn_91_A810[];
extern u8 fn_91_A828[];
extern u8 fn_91_A840[];
extern u8 fn_91_A850[];
extern u8 fn_91_A860[];
extern u8 fn_91_A868[];
extern u8 fn_91_A880[];
extern u8 fn_91_A898[];
extern u8 fn_91_A8B8[];
extern u8 fn_91_A8D0[];
extern u8 fn_91_A8E8[];
extern u8 fn_91_A900[];
extern u8 fn_91_A910[];
extern u8 fn_91_A920[];
extern u8 fn_91_A928[];
extern u8 fn_91_A9DC[];
extern u8 fn_91_AB5C[];
extern u8 fn_91_AB90[];
extern u8 fn_91_ABF4[];
extern u8 fn_91_ACB0[];
extern u8 fn_91_B224[];
extern u8 fn_91_B4F4[];
extern u8 fn_91_B844[];
extern u8 fn_91_B9C8[];
extern u8 fn_91_BC44[];
extern u8 fn_91_BD3C[];
extern u8 fn_91_BD44[];
extern u8 fn_91_BD50[];
extern u8 fn_91_BD5C[];
extern u8 fn_91_BD70[];
extern u8 fn_91_BD7C[];
extern u8 fn_91_BD88[];
extern u8 fn_91_BECC[];
extern u8 fn_91_BF2C[];
extern u8 fn_91_BF8C[];
extern u8 fn_91_C0AC[];
extern u8 fn_91_C10C[];
extern u8 fn_91_C16C[];
extern u8 fn_91_C23C[];
extern u8 fn_91_C29C[];
extern u8 fn_91_C2FC[];
extern u8 fn_91_C3D4[];
extern u8 fn_91_C434[];
extern u8 fn_91_C494[];
extern u8 fn_91_C50C[];
extern u8 fn_91_C568[];
extern u8 fn_91_C5C8[];
extern u8 fn_91_C628[];
extern u8 fn_91_C700[];
extern u8 fn_91_C760[];
extern u8 fn_91_C7C0[];
extern u8 fn_91_C894[];
extern u8 fn_91_C8F4[];
extern u8 fn_91_C954[];
extern u8 fn_91_CA28[];
extern u8 fn_91_CA88[];
extern u8 fn_91_CAE8[];
extern u8 fn_91_CB60[];
extern u8 fn_91_CBBC[];
extern u8 fn_91_CC18[];
extern u8 fn_91_CC1C[];
extern u8 fn_91_CC68[];
extern u8 fn_91_CD00[];
extern u8 fn_91_CD0C[];
extern u8 fn_91_CD18[];
extern u8 fn_91_CD30[];
extern u8 fn_91_CD40[];
extern u8 fn_91_CE9C[];
extern u8 fn_91_D130[];
extern u8 fn_91_D258[];
extern u8 fn_91_D328[];
extern u8 fn_91_D32C[];
extern u8 fn_91_D33C[];
extern u8 fn_91_D350[];
extern u8 fn_91_D364[];
extern u8 fn_91_DC8C[];
extern u8 fn_91_DD68[];
extern u8 fn_91_DDEC[];
extern u8 fn_91_DEF0[];
extern u8 fn_91_DF58[];
extern u8 fn_91_DF60[];
extern u8 fn_91_DF68[];
extern u8 fn_91_DF70[];
extern u8 fn_91_DF78[];
extern u8 fn_91_DF80[];
extern u8 fn_91_DF88[];
extern u8 fn_91_DF90[];
extern u8 fn_91_DF98[];
extern u8 fn_91_DFA0[];
extern u8 fn_91_DFA8[];
extern u8 fn_91_DFB0[];
extern u8 fn_91_DFB8[];
extern u8 fn_91_DFC0[];
extern u8 fn_91_DFC8[];
extern u8 fn_91_DFD0[];
extern u8 fn_91_DFD8[];
extern u8 fn_91_DFE0[];
extern u8 fn_91_DFE8[];
extern u8 fn_91_DFF0[];
extern u8 fn_91_DFF8[];
extern u8 fn_91_E000[];
extern u8 fn_91_E008[];
extern u8 fn_91_E010[];
extern u8 fn_91_E018[];
extern u8 fn_91_E020[];
extern u8 fn_91_E028[];
extern u8 fn_91_E030[];
extern u8 fn_91_E038[];
extern u8 fn_91_E040[];
extern u8 fn_91_E048[];
extern u8 fn_91_E050[];
extern u8 fn_91_E058[];
extern u8 fn_91_E060[];
extern u8 fn_91_E068[];
extern u8 fn_91_E070[];
extern u8 fn_91_E078[];
extern u8 fn_91_E080[];
extern u8 fn_91_E088[];
extern u8 fn_91_E090[];
extern u8 fn_91_E098[];
extern u8 fn_91_E0A0[];
extern u8 fn_91_E0A8[];
extern u8 fn_91_E0B0[];
extern u8 fn_91_E0B8[];
extern u8 fn_91_E0C0[];
extern u8 fn_91_E0C8[];
extern u8 fn_91_E0D0[];
extern u8 fn_91_E0D4[];
extern u8 fn_91_E0D8[];
extern u8 fn_91_E0E0[];
extern u8 fn_91_E0E4[];
extern u8 fn_91_E0EC[];
extern u8 fn_91_E0F0[];
extern u8 fn_91_E0F8[];
extern u8 fn_91_E0FC[];
extern u8 fn_91_E100[];
extern u8 fn_91_E104[];
extern u8 fn_91_E108[];
extern u8 fn_91_E10C[];
extern u8 fn_91_E110[];
extern u8 fn_91_E150[];
extern u8 fn_91_E154[];
extern u8 fn_91_E1B0[];
extern u8 fn_91_E32C[];
extern u8 fn_91_E3C4[];
extern u8 fn_91_E61C[];
extern u8 fn_91_E7FC[];
extern u8 fn_91_E81C[];
extern u8 fn_91_F9D4[];
extern u8 fn_91_FBD8[];
extern u8 fn_91_FD0C[];
extern u8 fn_91_FD68[];
extern u8 fn_91_FF8C[];
extern u8 fn_91_FF94[];
extern u8 fn_91_FF9C[];
extern u8 fn_91_FFAC[];
extern u8 fn_91_FFC0[];
extern u8 fn_91_FFD0[];
extern u8 fn_91_FFEC[];
extern u8 fn_91_FFF4[];
extern u8 fn_91_FFFC[];
extern u8 init__6gfTaskFv[];
extern u8 processBegin__6gfTaskFv[];
extern u8 processCamera__6gfTaskFv[];
extern u8 processDefault__6gfTaskFv[];
extern u8 processEffect__6gfTaskFv[];
extern u8 renderOpa__6gfTaskFv[];
extern u8 renderXlu__6gfTaskFv[];
}

#pragma push
#pragma section ".data" ".data"

extern "C" {
DATA_OBJECT DataWord lbl_91_data_0[0x1] = {
    WORD(0xFFFFFFFF)
};

DATA_OBJECT DataWord lbl_91_data_4[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_8[] = "ftClassInfo";

DATA_OBJECT DataWord lbl_91_data_14[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_20[0x2] = {
    WORD(PTR(lbl_91_data_8)),
    WORD(PTR(lbl_91_data_14))
};

DATA_OBJECT DataWord lbl_91_data_28[0xA] = {
    WORD(PTR(lbl_91_data_90)),
    WORD(0),
    WORD(PTR(lbl_91_data_90)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_A188)),
    WORD(PTR(fn_91_AB90)),
    WORD(PTR(fn_91_ABF4)),
    WORD(PTR(fn_91_A0B4)),
    WORD(PTR(fn_91_A0BC))
};

DATA_OBJECT char name_ftMarioDExtendParamAccesser[] = "ftMarioDExtendParamAccesser";

DATA_OBJECT DataWord lbl_91_data_6C[0x9] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_1AC)),
    WORD(0),
    WORD(PTR(lbl_91_data_178)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_90[0x2] = {
    WORD(PTR(name_ftMarioDExtendParamAccesser)),
    WORD(PTR(lbl_91_data_6C))
};

DATA_OBJECT DataWord lbl_91_data_98[0xA] = {
    WORD(PTR(lbl_91_data_100)),
    WORD(0),
    WORD(PTR(lbl_91_data_100)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_A30C)),
    WORD(PTR(fn_91_AB90)),
    WORD(PTR(fn_91_ABF4)),
    WORD(PTR(fn_91_A0B4)),
    WORD(PTR(fn_91_A244))
};

DATA_OBJECT char name_ftMarioExtendParamAccesser[] = "ftMarioExtendParamAccesser";

DATA_OBJECT DataWord lbl_91_data_DC[0x9] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_1AC)),
    WORD(0),
    WORD(PTR(lbl_91_data_178)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_100[0x2] = {
    WORD(PTR(name_ftMarioExtendParamAccesser)),
    WORD(PTR(lbl_91_data_DC))
};

DATA_OBJECT DataWord lbl_91_data_108[0xA] = {
    WORD(PTR(lbl_91_data_178)),
    WORD(0),
    WORD(PTR(lbl_91_data_178)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_A1E8)),
    WORD(PTR(fn_91_AB90)),
    WORD(PTR(fn_91_ABF4)),
    WORD(PTR(fn_91_A0B4)),
    WORD(PTR(fn_91_A184))
};

DATA_OBJECT char name_ftExtendParamAccesserEx_Mario[] = "ftExtendParamAccesserEx<3999, 15, 23999, 3>";

DATA_OBJECT DataWord lbl_91_data_15C[0x7] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_1AC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_178[0x2] = {
    WORD(PTR(name_ftExtendParamAccesserEx_Mario)),
    WORD(PTR(lbl_91_data_15C))
};

DATA_OBJECT char name_ftExtendParamAccesser[] = "ftExtendParamAccesser";

DATA_OBJECT DataWord lbl_91_data_198[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1AC[0x1] = {
    WORD(PTR(name_ftExtendParamAccesser)),
};

DATA_OBJECT DataWord lbl_91_data_1AC_tail[0x1] = {
    WORD(PTR(lbl_91_data_198))
};

DATA_OBJECT DataWord lbl_91_data_1B4[0x1] = {
    WORD(PTR(lbl_91_data_69C)),
};

DATA_OBJECT DataWord lbl_91_data_1B4_tail[0xEB] = {
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_91_98F8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_12E7C8)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_12F9C8)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_12FE9C)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_13040C)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_CBBC)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_DFA8)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_DFB8)),
    WORD(PTR(fn_91_DFB0)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_DFC0)),
    WORD(PTR(fn_27_4570)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_27_130424)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_A540)),
    WORD(PTR(fn_91_A530)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_27_1312F8)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_27_1323E4)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_9D0C)),
    WORD(PTR(fn_91_9C30)),
    WORD(PTR(fn_91_9A4C)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_13ED80)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_DFC8)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3B0)),
    WORD(PTR(fn_91_DFD0)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_DFE0)),
    WORD(PTR(fn_91_DFD8)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_A3DC)),
    WORD(PTR(fn_91_A3D8)),
    WORD(PTR(fn_91_DFE8)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF6C),
    WORD(PTR(fn_91_A3F4)),
    WORD(PTR(fn_91_E000)),
    WORD(PTR(fn_91_DFF8)),
    WORD(PTR(fn_91_DFF0)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF60),
    WORD(PTR(fn_91_A408)),
    WORD(PTR(fn_91_E018)),
    WORD(PTR(fn_91_E010)),
    WORD(PTR(fn_91_E008)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF54),
    WORD(PTR(fn_91_A41C)),
    WORD(PTR(fn_91_E028)),
    WORD(PTR(fn_91_E020)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF48),
    WORD(PTR(fn_91_A430)),
    WORD(PTR(fn_91_E038)),
    WORD(PTR(fn_91_E030)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF3C),
    WORD(PTR(fn_91_A444)),
    WORD(PTR(fn_91_E040)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF30),
    WORD(PTR(fn_91_A458)),
    WORD(PTR(fn_91_E090)),
    WORD(PTR(fn_91_E088)),
    WORD(PTR(fn_91_E080)),
    WORD(PTR(fn_91_E078)),
    WORD(PTR(fn_91_E070)),
    WORD(PTR(fn_91_E068)),
    WORD(PTR(fn_91_E060)),
    WORD(PTR(fn_91_E058)),
    WORD(PTR(fn_91_E050)),
    WORD(PTR(fn_91_E048)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF24),
    WORD(PTR(fn_91_A470)),
    WORD(PTR(fn_91_A46C)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF18),
    WORD(PTR(fn_91_A484)),
    WORD(PTR(fn_91_E0A0)),
    WORD(PTR(fn_91_E098)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF0C),
    WORD(PTR(fn_91_A4EC)),
    WORD(PTR(fn_91_E0C0)),
    WORD(PTR(fn_91_E0B8)),
    WORD(PTR(fn_91_A4E8)),
    WORD(PTR(fn_91_A4E4)),
    WORD(PTR(fn_91_E0B0)),
    WORD(PTR(fn_91_A4E0)),
    WORD(PTR(fn_91_A4DC)),
    WORD(PTR(fn_91_A4D4)),
    WORD(PTR(fn_91_A4D0)),
    WORD(PTR(fn_91_A4CC)),
    WORD(PTR(fn_91_A4C8)),
    WORD(PTR(fn_91_A4C4)),
    WORD(PTR(fn_91_A4C0)),
    WORD(PTR(fn_91_A4BC)),
    WORD(PTR(fn_91_A4B8)),
    WORD(PTR(fn_91_A4B4)),
    WORD(PTR(fn_91_A4B0)),
    WORD(PTR(fn_91_A4AC)),
    WORD(PTR(fn_91_A4A8)),
    WORD(PTR(fn_91_A4A4)),
    WORD(PTR(fn_91_E0A8)),
    WORD(PTR(fn_91_A4A0)),
    WORD(PTR(fn_91_A49C)),
    WORD(PTR(fn_91_A498)),
    WORD(PTR(lbl_91_data_69C)),
    WORD(0xFFFFFF00),
    WORD(PTR(fn_91_A500)),
    WORD(PTR(fn_91_E0C8)),
    WORD(PTR(fn_27_12646C)),
    WORD(PTR(fn_27_130438)),
    WORD(PTR(fn_27_12B108)),
    WORD(PTR(fn_27_12B488)),
    WORD(PTR(fn_27_12D188)),
    WORD(PTR(fn_91_A578)),
    WORD(PTR(fn_91_A574)),
    WORD(PTR(fn_27_130808)),
    WORD(PTR(fn_27_130440)),
    WORD(PTR(fn_91_987C)),
    WORD(PTR(fn_27_131020)),
    WORD(PTR(fn_27_12A7BC)),
    WORD(PTR(fn_91_A570)),
    WORD(PTR(fn_91_A56C)),
    WORD(PTR(fn_91_97AC)),
    WORD(PTR(fn_91_A568)),
    WORD(PTR(fn_27_1321D4)),
    WORD(PTR(fn_27_132278)),
    WORD(PTR(fn_27_1320D0)),
    WORD(PTR(fn_27_132174)),
    WORD(PTR(fn_91_A560)),
    WORD(PTR(fn_27_13D34C)),
    WORD(PTR(fn_27_13CC24)),
    WORD(PTR(fn_91_A558)),
    WORD(PTR(fn_91_A554)),
    WORD(PTR(fn_27_1398F0)),
    WORD(PTR(fn_27_1386FC)),
    WORD(PTR(fn_27_1388FC)),
    WORD(PTR(fn_91_A550)),
    WORD(PTR(fn_27_136634)),
    WORD(PTR(fn_27_139644)),
    WORD(PTR(fn_91_A54C)),
    WORD(PTR(fn_27_135160)),
    WORD(PTR(fn_91_A548)),
    WORD(PTR(fn_27_130410)),
    WORD(PTR(fn_91_A528)),
    WORD(PTR(fn_27_13DEF0)),
    WORD(PTR(fn_27_13A3A8)),
    WORD(PTR(fn_27_13138C)),
    WORD(PTR(fn_91_99E8)),
    WORD(PTR(fn_27_135468)),
    WORD(PTR(fn_27_135848)),
    WORD(PTR(fn_27_135A54)),
    WORD(PTR(fn_27_135A70)),
    WORD(PTR(fn_91_9B04)),
    WORD(PTR(fn_27_135D90)),
    WORD(PTR(fn_91_9BC8)),
    WORD(PTR(fn_27_135EA8)),
    WORD(PTR(fn_27_135EAC)),
    WORD(PTR(fn_27_135EB4)),
    WORD(PTR(fn_27_135EDC)),
    WORD(PTR(fn_27_135EE0)),
    WORD(PTR(fn_27_135EE8)),
    WORD(PTR(fn_27_13604C)),
    WORD(PTR(fn_27_1362E4)),
    WORD(PTR(fn_27_13646C)),
    WORD(PTR(fn_91_A524)),
    WORD(PTR(fn_27_136528)),
    WORD(PTR(fn_27_13A418)),
    WORD(PTR(fn_27_13A4A0)),
    WORD(PTR(fn_27_13A89C)),
    WORD(PTR(fn_27_13ACC4)),
    WORD(PTR(fn_27_13B5AC)),
    WORD(PTR(fn_27_13B96C)),
    WORD(PTR(fn_27_13B998)),
    WORD(PTR(fn_27_13BB54)),
    WORD(PTR(fn_27_13BDCC)),
    WORD(PTR(fn_27_13C428)),
    WORD(PTR(fn_27_13C724)),
    WORD(PTR(fn_27_13C7D0)),
    WORD(PTR(fn_27_13CAF8)),
    WORD(PTR(fn_91_A520)),
    WORD(PTR(fn_27_13EE0C)),
    WORD(PTR(fn_27_13EE50)),
    WORD(PTR(fn_27_13EE74)),
    WORD(PTR(fn_27_13DD00)),
    WORD(PTR(fn_91_A51C)),
    WORD(PTR(fn_91_A518)),
    WORD(PTR(fn_91_A514)),
    WORD(PTR(fn_91_BD5C)),
    WORD(PTR(fn_91_BD50)),
    WORD(PTR(fn_91_BD7C)),
    WORD(PTR(fn_91_BD70))
};

DATA_OBJECT char name_ftMarioD[] = "ftMarioD";

DATA_OBJECT DataWord lbl_91_data_570[0x4B] = {
    WORD(PTR(lbl_91_data_2B78)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_2B48)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_322C)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_31FC)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_3288)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_3258)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_2BE8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2BB8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2C68)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_2C34)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_316C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_313C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_2EE8)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2EB0)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2F5C)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2F20)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2FD0)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_2F94)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_303C)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_3004)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_2B20)),
    WORD(0),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_69C[0x1] = {
    WORD(PTR(name_ftMarioD)),
};

DATA_OBJECT DataWord lbl_91_data_69C_tail[0x1] = {
    WORD(PTR(lbl_91_data_570))
};

DATA_OBJECT DataWord lbl_91_data_6A4[0x1] = {
    WORD(PTR(lbl_91_data_B80)),
};

DATA_OBJECT DataWord lbl_91_data_6A4_tail[0xEB] = {
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_91_98F8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_12E7C8)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_12F9C8)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_12FE9C)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_13040C)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_9738)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_DFA0)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_DFB8)),
    WORD(PTR(fn_91_DFB0)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_DFC0)),
    WORD(PTR(fn_27_4570)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_27_130424)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_A540)),
    WORD(PTR(fn_91_A530)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_27_1312F8)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_27_1323E4)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_9D0C)),
    WORD(PTR(fn_91_9C30)),
    WORD(PTR(fn_91_9A4C)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_13ED80)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_DFC8)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3B0)),
    WORD(PTR(fn_91_DFD0)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_DFE0)),
    WORD(PTR(fn_91_DFD8)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_A3DC)),
    WORD(PTR(fn_91_A3D8)),
    WORD(PTR(fn_91_DFE8)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF6C),
    WORD(PTR(fn_91_A3F4)),
    WORD(PTR(fn_91_E000)),
    WORD(PTR(fn_91_DFF8)),
    WORD(PTR(fn_91_DFF0)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF60),
    WORD(PTR(fn_91_A408)),
    WORD(PTR(fn_91_E018)),
    WORD(PTR(fn_91_E010)),
    WORD(PTR(fn_91_E008)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF54),
    WORD(PTR(fn_91_A41C)),
    WORD(PTR(fn_91_E028)),
    WORD(PTR(fn_91_E020)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF48),
    WORD(PTR(fn_91_A430)),
    WORD(PTR(fn_91_E038)),
    WORD(PTR(fn_91_E030)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF3C),
    WORD(PTR(fn_91_A444)),
    WORD(PTR(fn_91_E040)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF30),
    WORD(PTR(fn_91_A458)),
    WORD(PTR(fn_91_E090)),
    WORD(PTR(fn_91_E088)),
    WORD(PTR(fn_91_E080)),
    WORD(PTR(fn_91_E078)),
    WORD(PTR(fn_91_E070)),
    WORD(PTR(fn_91_E068)),
    WORD(PTR(fn_91_E060)),
    WORD(PTR(fn_91_E058)),
    WORD(PTR(fn_91_E050)),
    WORD(PTR(fn_91_E048)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF24),
    WORD(PTR(fn_91_A470)),
    WORD(PTR(fn_91_A46C)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF18),
    WORD(PTR(fn_91_A484)),
    WORD(PTR(fn_91_E0A0)),
    WORD(PTR(fn_91_E098)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF0C),
    WORD(PTR(fn_91_A4EC)),
    WORD(PTR(fn_91_E0C0)),
    WORD(PTR(fn_91_E0B8)),
    WORD(PTR(fn_91_A4E8)),
    WORD(PTR(fn_91_A4E4)),
    WORD(PTR(fn_91_E0B0)),
    WORD(PTR(fn_91_A4E0)),
    WORD(PTR(fn_91_A4DC)),
    WORD(PTR(fn_91_A4D4)),
    WORD(PTR(fn_91_A4D0)),
    WORD(PTR(fn_91_A4CC)),
    WORD(PTR(fn_91_A4C8)),
    WORD(PTR(fn_91_A4C4)),
    WORD(PTR(fn_91_A4C0)),
    WORD(PTR(fn_91_A4BC)),
    WORD(PTR(fn_91_A4B8)),
    WORD(PTR(fn_91_A4B4)),
    WORD(PTR(fn_91_A4B0)),
    WORD(PTR(fn_91_A4AC)),
    WORD(PTR(fn_91_A4A8)),
    WORD(PTR(fn_91_A4A4)),
    WORD(PTR(fn_91_E0A8)),
    WORD(PTR(fn_91_A4A0)),
    WORD(PTR(fn_91_A49C)),
    WORD(PTR(fn_91_A498)),
    WORD(PTR(lbl_91_data_B80)),
    WORD(0xFFFFFF00),
    WORD(PTR(fn_91_A500)),
    WORD(PTR(fn_91_E0C8)),
    WORD(PTR(fn_27_12646C)),
    WORD(PTR(fn_27_130438)),
    WORD(PTR(fn_27_12B108)),
    WORD(PTR(fn_27_12B488)),
    WORD(PTR(fn_27_12D188)),
    WORD(PTR(fn_91_A578)),
    WORD(PTR(fn_91_A574)),
    WORD(PTR(fn_27_130808)),
    WORD(PTR(fn_27_130440)),
    WORD(PTR(fn_91_987C)),
    WORD(PTR(fn_27_131020)),
    WORD(PTR(fn_27_12A7BC)),
    WORD(PTR(fn_91_A570)),
    WORD(PTR(fn_91_A56C)),
    WORD(PTR(fn_91_97AC)),
    WORD(PTR(fn_91_A568)),
    WORD(PTR(fn_27_1321D4)),
    WORD(PTR(fn_27_132278)),
    WORD(PTR(fn_27_1320D0)),
    WORD(PTR(fn_27_132174)),
    WORD(PTR(fn_91_A560)),
    WORD(PTR(fn_27_13D34C)),
    WORD(PTR(fn_27_13CC24)),
    WORD(PTR(fn_91_A558)),
    WORD(PTR(fn_91_A554)),
    WORD(PTR(fn_27_1398F0)),
    WORD(PTR(fn_27_1386FC)),
    WORD(PTR(fn_27_1388FC)),
    WORD(PTR(fn_91_A550)),
    WORD(PTR(fn_27_136634)),
    WORD(PTR(fn_27_139644)),
    WORD(PTR(fn_91_A54C)),
    WORD(PTR(fn_27_135160)),
    WORD(PTR(fn_91_A548)),
    WORD(PTR(fn_27_130410)),
    WORD(PTR(fn_91_A528)),
    WORD(PTR(fn_27_13DEF0)),
    WORD(PTR(fn_27_13A3A8)),
    WORD(PTR(fn_27_13138C)),
    WORD(PTR(fn_91_99E8)),
    WORD(PTR(fn_27_135468)),
    WORD(PTR(fn_27_135848)),
    WORD(PTR(fn_27_135A54)),
    WORD(PTR(fn_27_135A70)),
    WORD(PTR(fn_91_9B04)),
    WORD(PTR(fn_27_135D90)),
    WORD(PTR(fn_91_9BC8)),
    WORD(PTR(fn_27_135EA8)),
    WORD(PTR(fn_27_135EAC)),
    WORD(PTR(fn_27_135EB4)),
    WORD(PTR(fn_27_135EDC)),
    WORD(PTR(fn_27_135EE0)),
    WORD(PTR(fn_27_135EE8)),
    WORD(PTR(fn_27_13604C)),
    WORD(PTR(fn_27_1362E4)),
    WORD(PTR(fn_27_13646C)),
    WORD(PTR(fn_91_A524)),
    WORD(PTR(fn_27_136528)),
    WORD(PTR(fn_27_13A418)),
    WORD(PTR(fn_27_13A4A0)),
    WORD(PTR(fn_27_13A89C)),
    WORD(PTR(fn_27_13ACC4)),
    WORD(PTR(fn_27_13B5AC)),
    WORD(PTR(fn_27_13B96C)),
    WORD(PTR(fn_27_13B998)),
    WORD(PTR(fn_27_13BB54)),
    WORD(PTR(fn_27_13BDCC)),
    WORD(PTR(fn_27_13C428)),
    WORD(PTR(fn_27_13C724)),
    WORD(PTR(fn_27_13C7D0)),
    WORD(PTR(fn_27_13CAF8)),
    WORD(PTR(fn_91_A520)),
    WORD(PTR(fn_27_13EE0C)),
    WORD(PTR(fn_27_13EE50)),
    WORD(PTR(fn_27_13EE74)),
    WORD(PTR(fn_27_13DD00)),
    WORD(PTR(fn_91_A51C)),
    WORD(PTR(fn_91_A518)),
    WORD(PTR(fn_91_A514)),
    WORD(PTR(fn_91_BD5C)),
    WORD(PTR(fn_91_BD50)),
    WORD(PTR(fn_91_BD7C)),
    WORD(PTR(fn_91_BD70))
};

DATA_OBJECT char name_ftMario[0x4] = {'f', 't', 'M', 'a'};

DATA_OBJECT char name_ftMario_tail[0x4] = {
    'r', 'i', 'o', '\0'
};

DATA_OBJECT DataWord lbl_91_data_A5C[0x49] = {
    WORD(PTR(lbl_91_data_2B78)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_2B48)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_322C)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_31FC)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_3288)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_3258)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_2BE8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2BB8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2C68)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_2C34)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_316C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_313C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_2EE8)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2EB0)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2F5C)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2F20)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2FD0)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_2F94)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_303C)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_3004)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_2B20)),
    WORD(0),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_B80[0x2] = {
    WORD(PTR(name_ftMario)),
    WORD(PTR(lbl_91_data_A5C))
};

DATA_OBJECT DataWord lbl_91_data_B88[0xEC] = {
    WORD(PTR(lbl_91_data_107C)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_12DCA8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_12E7C8)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_12F9C8)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_12FE9C)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_13040C)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_9698)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_DF70)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_DFB8)),
    WORD(PTR(fn_91_DF78)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_DF80)),
    WORD(PTR(fn_27_4570)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_27_130424)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_A540)),
    WORD(PTR(fn_91_A530)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_27_1312F8)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_27_1323E4)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_9D0C)),
    WORD(PTR(fn_27_133AA4)),
    WORD(PTR(fn_27_1324D4)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_13ED80)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_DFC8)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3B0)),
    WORD(PTR(fn_91_DF88)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_DFE0)),
    WORD(PTR(fn_91_DFD8)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_A3DC)),
    WORD(PTR(fn_91_A3D8)),
    WORD(PTR(fn_91_DFE8)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF6C),
    WORD(PTR(fn_91_A3F4)),
    WORD(PTR(fn_91_E000)),
    WORD(PTR(fn_91_DFF8)),
    WORD(PTR(fn_91_DFF0)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF60),
    WORD(PTR(fn_91_A408)),
    WORD(PTR(fn_91_DF98)),
    WORD(PTR(fn_91_E010)),
    WORD(PTR(fn_91_DF90)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF54),
    WORD(PTR(fn_91_A41C)),
    WORD(PTR(fn_91_E028)),
    WORD(PTR(fn_91_E020)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF48),
    WORD(PTR(fn_91_A430)),
    WORD(PTR(fn_91_E038)),
    WORD(PTR(fn_91_E030)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF3C),
    WORD(PTR(fn_91_A444)),
    WORD(PTR(fn_91_E040)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF30),
    WORD(PTR(fn_91_A458)),
    WORD(PTR(fn_91_E090)),
    WORD(PTR(fn_91_E088)),
    WORD(PTR(fn_91_E080)),
    WORD(PTR(fn_91_E078)),
    WORD(PTR(fn_91_E070)),
    WORD(PTR(fn_91_E068)),
    WORD(PTR(fn_91_E060)),
    WORD(PTR(fn_91_E058)),
    WORD(PTR(fn_91_E050)),
    WORD(PTR(fn_91_E048)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF24),
    WORD(PTR(fn_91_A470)),
    WORD(PTR(fn_91_A46C)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF18),
    WORD(PTR(fn_91_A484)),
    WORD(PTR(fn_91_E0A0)),
    WORD(PTR(fn_91_E098)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF0C),
    WORD(PTR(fn_91_A4EC)),
    WORD(PTR(fn_91_E0C0)),
    WORD(PTR(fn_91_E0B8)),
    WORD(PTR(fn_91_A4E8)),
    WORD(PTR(fn_91_A4E4)),
    WORD(PTR(fn_91_E0B0)),
    WORD(PTR(fn_91_A4E0)),
    WORD(PTR(fn_91_A4DC)),
    WORD(PTR(fn_91_A4D4)),
    WORD(PTR(fn_91_A4D0)),
    WORD(PTR(fn_91_A4CC)),
    WORD(PTR(fn_91_A4C8)),
    WORD(PTR(fn_91_A4C4)),
    WORD(PTR(fn_91_A4C0)),
    WORD(PTR(fn_91_A4BC)),
    WORD(PTR(fn_91_A4B8)),
    WORD(PTR(fn_91_A4B4)),
    WORD(PTR(fn_91_A4B0)),
    WORD(PTR(fn_91_A4AC)),
    WORD(PTR(fn_91_A4A8)),
    WORD(PTR(fn_91_A4A4)),
    WORD(PTR(fn_91_E0A8)),
    WORD(PTR(fn_91_A4A0)),
    WORD(PTR(fn_91_A49C)),
    WORD(PTR(fn_91_A498)),
    WORD(PTR(lbl_91_data_107C)),
    WORD(0xFFFFFF00),
    WORD(PTR(fn_91_A500)),
    WORD(PTR(fn_91_E0C8)),
    WORD(PTR(fn_27_12646C)),
    WORD(PTR(fn_27_130438)),
    WORD(PTR(fn_27_12B108)),
    WORD(PTR(fn_27_12B488)),
    WORD(PTR(fn_27_12D188)),
    WORD(PTR(fn_91_A578)),
    WORD(PTR(fn_91_A574)),
    WORD(PTR(fn_27_130808)),
    WORD(PTR(fn_27_130440)),
    WORD(PTR(fn_27_130D64)),
    WORD(PTR(fn_27_131020)),
    WORD(PTR(fn_27_12A7BC)),
    WORD(PTR(fn_91_A570)),
    WORD(PTR(fn_91_A56C)),
    WORD(PTR(fn_27_12BAF8)),
    WORD(PTR(fn_91_A568)),
    WORD(PTR(fn_27_1321D4)),
    WORD(PTR(fn_27_132278)),
    WORD(PTR(fn_27_1320D0)),
    WORD(PTR(fn_27_132174)),
    WORD(PTR(fn_91_A560)),
    WORD(PTR(fn_27_13D34C)),
    WORD(PTR(fn_27_13CC24)),
    WORD(PTR(fn_91_A558)),
    WORD(PTR(fn_91_A554)),
    WORD(PTR(fn_27_1398F0)),
    WORD(PTR(fn_27_1386FC)),
    WORD(PTR(fn_27_1388FC)),
    WORD(PTR(fn_91_A550)),
    WORD(PTR(fn_27_136634)),
    WORD(PTR(fn_27_139644)),
    WORD(PTR(fn_91_A54C)),
    WORD(PTR(fn_27_135160)),
    WORD(PTR(fn_91_A548)),
    WORD(PTR(fn_27_130410)),
    WORD(PTR(fn_91_A528)),
    WORD(PTR(fn_27_13DEF0)),
    WORD(PTR(fn_27_13A3A8)),
    WORD(PTR(fn_27_13138C)),
    WORD(PTR(fn_27_131CD0)),
    WORD(PTR(fn_27_135468)),
    WORD(PTR(fn_27_135848)),
    WORD(PTR(fn_27_135A54)),
    WORD(PTR(fn_27_135A70)),
    WORD(PTR(fn_27_135CE8)),
    WORD(PTR(fn_27_135D90)),
    WORD(PTR(fn_27_135DE8)),
    WORD(PTR(fn_27_135EA8)),
    WORD(PTR(fn_27_135EAC)),
    WORD(PTR(fn_27_135EB4)),
    WORD(PTR(fn_27_135EDC)),
    WORD(PTR(fn_27_135EE0)),
    WORD(PTR(fn_27_135EE8)),
    WORD(PTR(fn_27_13604C)),
    WORD(PTR(fn_27_1362E4)),
    WORD(PTR(fn_27_13646C)),
    WORD(PTR(fn_91_A524)),
    WORD(PTR(fn_27_136528)),
    WORD(PTR(fn_27_13A418)),
    WORD(PTR(fn_27_13A4A0)),
    WORD(PTR(fn_27_13A89C)),
    WORD(PTR(fn_27_13ACC4)),
    WORD(PTR(fn_27_13B5AC)),
    WORD(PTR(fn_27_13B96C)),
    WORD(PTR(fn_27_13B998)),
    WORD(PTR(fn_27_13BB54)),
    WORD(PTR(fn_27_13BDCC)),
    WORD(PTR(fn_27_13C428)),
    WORD(PTR(fn_27_13C724)),
    WORD(PTR(fn_27_13C7D0)),
    WORD(PTR(fn_27_13CAF8)),
    WORD(PTR(fn_91_A520)),
    WORD(PTR(fn_27_13EE0C)),
    WORD(PTR(fn_27_13EE50)),
    WORD(PTR(fn_27_13EE74)),
    WORD(PTR(fn_27_13DD00)),
    WORD(PTR(fn_91_A51C)),
    WORD(PTR(fn_91_A518)),
    WORD(PTR(fn_91_A514)),
    WORD(PTR(fn_91_BD5C)),
    WORD(PTR(fn_91_BD50)),
    WORD(PTR(fn_91_BD7C)),
    WORD(PTR(fn_91_BD70))
};

DATA_OBJECT char name_ftFighterBuilder_ftMarioBuildConfig[] = "ftFighterBuilder<ftMarioBuildConfig>";

DATA_OBJECT DataWord lbl_91_data_F60[0x47] = {
    WORD(PTR(lbl_91_data_2B78)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_2B48)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_322C)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_31FC)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_3288)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_3258)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_2BE8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2BB8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2C68)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_2C34)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_316C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_313C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_2EE8)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2EB0)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2F5C)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2F20)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2FD0)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_2F94)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_303C)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_3004)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_2B20)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_107C[0x1] = {
    WORD(PTR(name_ftFighterBuilder_ftMarioBuildConfig)),
};

DATA_OBJECT DataWord lbl_91_data_107C_tail[0x1] = {
    WORD(PTR(lbl_91_data_F60))
};

DATA_OBJECT DataWord lbl_91_data_1084[0xF] = {
    WORD(PTR(lbl_91_data_13E0)),
    WORD(0),
    WORD(PTR(fn_91_7F20)),
    WORD(PTR(fn_91_ACB0)),
    WORD(PTR(lbl_91_data_13E0)),
    WORD(0xFFFFFFFC),
    WORD(PTR(fn_91_DF68)),
    WORD(PTR(fn_91_DF60)),
    WORD(PTR(fn_91_BC44)),
    WORD(PTR(fn_91_B224)),
    WORD(PTR(fn_91_B4F4)),
    WORD(PTR(fn_91_B844)),
    WORD(PTR(fn_91_BD3C)),
    WORD(PTR(fn_91_BD44)),
    WORD(PTR(fn_91_B9C8))
};

DATA_OBJECT char name_soArticleMediatorImpl_MarioArticles[] = "soArticleMediatorImpl<soTypeList<soInstancePoolInfo<wnMarioMantle, 1, wnInstanceHolder, soIntToType<0>>, soTypeList<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>>>, soTypeList<soArticleMediatorAssignmentInfo<ftMario, soArticleMediatorAssignmentNull>, soTypeList<soArticleMediatorAssignmentInfo<ftMario, soArticleMediatorAssignmentNull>, soTypeList<soArticleMediatorAssignmentInfo<ftMario, soArticleMediatorAssignmentNull>, soTypeList<soArticleMediatorAssignmentInfo<ftMario, ftMario>, soTypeListNullType>>>>, soKindInfoGeneric<0, 0>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_13C4[0x7] = {
    WORD(PTR(lbl_91_data_2D58)),
    WORD(0x00000004),
    WORD(PTR(lbl_91_data_2D84)),
    WORD(0),
    WORD(PTR(lbl_91_data_2D2C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_13E0[0x2] = {
    WORD(PTR(name_soArticleMediatorImpl_MarioArticles)),
    WORD(PTR(lbl_91_data_13C4))
};

DATA_OBJECT DataWord lbl_91_data_13E8[0x3] = {
    WORD(PTR(lbl_91_data_15F0)),
    WORD(0),
    WORD(PTR(fn_91_7EC4))
};

DATA_OBJECT char name_soLineHierarchy_MarioArticles[] = "soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioMantle, 1, wnInstanceHolder, soIntToType<0>>, soTypeList<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>>>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 0>";

DATA_OBJECT DataWord lbl_91_data_15AC[0x11] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(PTR(lbl_91_data_20BC)),
    WORD(0),
    WORD(PTR(lbl_91_data_1C64)),
    WORD(0),
    WORD(PTR(lbl_91_data_1AA0)),
    WORD(0),
    WORD(PTR(lbl_91_data_1818)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_15F0[0x2] = {
    WORD(PTR(name_soLineHierarchy_MarioArticles)),
    WORD(PTR(lbl_91_data_15AC))
};

DATA_OBJECT DataWord lbl_91_data_15F8[0x3] = {
    WORD(PTR(lbl_91_data_1818)),
    WORD(0),
    WORD(PTR(fn_91_7E48))
};

DATA_OBJECT char name_soInstancePool_MarioMantleArticleLine[] = "soInstancePool<soInstancePoolInfo<wnMarioMantle, 1, wnInstanceHolder, soIntToType<0>>, soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 1>, soKindInfoGeneric<0, 0>, 0>";

DATA_OBJECT DataWord lbl_91_data_17DC[0xF] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(PTR(lbl_91_data_20BC)),
    WORD(0),
    WORD(PTR(lbl_91_data_1C64)),
    WORD(0),
    WORD(PTR(lbl_91_data_1AA0)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1818[0x2] = {
    WORD(PTR(name_soInstancePool_MarioMantleArticleLine)),
    WORD(PTR(lbl_91_data_17DC))
};

DATA_OBJECT DataWord lbl_91_data_1820[0x3] = {
    WORD(PTR(lbl_91_data_18A0)),
    WORD(0),
    WORD(PTR(fn_91_7DE8))
};

DATA_OBJECT char name_soInstancePoolSub_MarioMantle[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioMantle, 1, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_18A0[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioMantle)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_18A8[0x3] = {
    WORD(PTR(lbl_91_data_1900)),
    WORD(0),
    WORD(PTR(fn_91_7D88))
};

DATA_OBJECT char name_wnInstanceHolder_MarioMantle[] = "wnInstanceHolder<wnMarioMantle, soKindInfoGeneric<0, 0>, soIntToType<0>>";

DATA_OBJECT DataWord lbl_91_data_1900[0x2] = {
    WORD(PTR(name_wnInstanceHolder_MarioMantle)),
    WORD(0)
};

DATA_OBJECT char name_soLineHierarchy_MarioFireballArticleLine[] = "soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 1>";

DATA_OBJECT DataWord lbl_91_data_1A6C[0xD] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(PTR(lbl_91_data_20BC)),
    WORD(0),
    WORD(PTR(lbl_91_data_1C64)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1AA0[0x2] = {
    WORD(PTR(name_soLineHierarchy_MarioFireballArticleLine)),
    WORD(PTR(lbl_91_data_1A6C))
};

DATA_OBJECT DataWord lbl_91_data_1AA8[0x3] = {
    WORD(PTR(lbl_91_data_1C64)),
    WORD(0),
    WORD(PTR(fn_91_7B84))
};

DATA_OBJECT char name_soInstancePool_MarioFireballArticleLine[] = "soInstancePool<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 2>, soKindInfoGeneric<0, 0>, 1>";

DATA_OBJECT DataWord lbl_91_data_1C38[0xB] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(PTR(lbl_91_data_20BC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1C64[0x1] = {
    WORD(PTR(name_soInstancePool_MarioFireballArticleLine)),
};

DATA_OBJECT DataWord lbl_91_data_1C64_tail[0x1] = {
    WORD(PTR(lbl_91_data_1C38))
};

DATA_OBJECT DataWord lbl_91_data_1C6C[0x3] = {
    WORD(PTR(lbl_91_data_1CF0)),
    WORD(0),
    WORD(PTR(fn_91_7B18))
};

DATA_OBJECT char name_soInstancePoolSub_MarioFireball_5[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioFireball, 5, wnInstanceHolder, soIntToType<1>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_1CF0[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioFireball_5)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1CF8[0x3] = {
    WORD(PTR(lbl_91_data_1D7C)),
    WORD(0),
    WORD(PTR(fn_91_79BC))
};

DATA_OBJECT char name_soInstancePoolSub_MarioFireball_4[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioFireball, 4, wnInstanceHolder, soIntToType<1>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_1D7C[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioFireball_4)),
};

DATA_OBJECT DataWord lbl_91_data_1D7C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1D84[0x3] = {
    WORD(PTR(lbl_91_data_1E08)),
    WORD(0),
    WORD(PTR(fn_91_7950))
};

DATA_OBJECT char name_soInstancePoolSub_MarioFireball_3[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioFireball, 3, wnInstanceHolder, soIntToType<1>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_1E08[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioFireball_3)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1E10[0x3] = {
    WORD(PTR(lbl_91_data_1E94)),
    WORD(0),
    WORD(PTR(fn_91_78E4))
};

DATA_OBJECT char name_soInstancePoolSub_MarioFireball_2[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioFireball, 2, wnInstanceHolder, soIntToType<1>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_1E94[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioFireball_2)),
};

DATA_OBJECT DataWord lbl_91_data_1E94_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1E9C[0x3] = {
    WORD(PTR(lbl_91_data_1F20)),
    WORD(0),
    WORD(PTR(fn_91_7884))
};

DATA_OBJECT char name_soInstancePoolSub_MarioFireball_1[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioFireball, 1, wnInstanceHolder, soIntToType<1>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_1F20[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioFireball_1)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_1F28[0x3] = {
    WORD(PTR(lbl_91_data_1F80)),
    WORD(0),
    WORD(PTR(fn_91_7AB8))
};

DATA_OBJECT char name_wnInstanceHolder_MarioFireball[] = "wnInstanceHolder<wnMarioFireball, soKindInfoGeneric<0, 0>, soIntToType<1>>";

DATA_OBJECT DataWord lbl_91_data_1F80[0x2] = {
    WORD(PTR(name_wnInstanceHolder_MarioFireball)),
    WORD(0)
};

DATA_OBJECT char name_soLineHierarchy_MarioPumpArticleLine[] = "soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 2>";

DATA_OBJECT DataWord lbl_91_data_2098[0x9] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_20BC[0x1] = {
    WORD(PTR(name_soLineHierarchy_MarioPumpArticleLine)),
};

DATA_OBJECT DataWord lbl_91_data_20BC_tail[0x1] = {
    WORD(PTR(lbl_91_data_2098))
};

DATA_OBJECT DataWord lbl_91_data_20C4[0x3] = {
    WORD(PTR(lbl_91_data_221C)),
    WORD(0),
    WORD(PTR(fn_91_7814))
};

DATA_OBJECT char name_soInstancePool_MarioPumpArticleLine[] = "soInstancePool<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 3>, soKindInfoGeneric<0, 0>, 2>";

DATA_OBJECT DataWord lbl_91_data_2200[0x7] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(lbl_91_data_23D8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_221C[0x1] = {
    WORD(PTR(name_soInstancePool_MarioPumpArticleLine)),
};

DATA_OBJECT DataWord lbl_91_data_221C_tail[0x1] = {
    WORD(PTR(lbl_91_data_2200))
};

DATA_OBJECT DataWord lbl_91_data_2224[0x3] = {
    WORD(PTR(lbl_91_data_22A4)),
    WORD(0),
    WORD(PTR(fn_91_77B4))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPump[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPump, 1, wnInstanceHolder, soIntToType<2>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_22A4[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPump)),
};

DATA_OBJECT DataWord lbl_91_data_22A4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_22AC[0x3] = {
    WORD(PTR(lbl_91_data_2300)),
    WORD(0),
    WORD(PTR(fn_91_7754))
};

DATA_OBJECT char name_wnInstanceHolder_MarioPump[] = "wnInstanceHolder<wnMarioPump, soKindInfoGeneric<0, 0>, soIntToType<2>>";

DATA_OBJECT DataWord lbl_91_data_2300[0x2] = {
    WORD(PTR(name_wnInstanceHolder_MarioPump)),
    WORD(0)
};

DATA_OBJECT char name_soLineHierarchy_MarioHugeFlameArticleLine[] = "soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soTypeListNullType>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 3>";

DATA_OBJECT DataWord lbl_91_data_23C4[0x5] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_23D8[0x2] = {
    WORD(PTR(name_soLineHierarchy_MarioHugeFlameArticleLine)),
    WORD(PTR(lbl_91_data_23C4))
};

DATA_OBJECT DataWord lbl_91_data_23E0[0x3] = {
    WORD(PTR(lbl_91_data_2484)),
    WORD(0),
    WORD(PTR(fn_91_6D1C))
};

DATA_OBJECT char name_soInstancePool_MarioHugeFlameArticleLine[] = "soInstancePool<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soInstancePoolRoot, soKindInfoGeneric<0, 0>, 3>";

DATA_OBJECT DataWord lbl_91_data_2478[0x3] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2484[0x1] = {
    WORD(PTR(name_soInstancePool_MarioHugeFlameArticleLine)),
};

DATA_OBJECT DataWord lbl_91_data_2484_tail[0x1] = {
    WORD(PTR(lbl_91_data_2478))
};

DATA_OBJECT DataWord lbl_91_data_248C[0x3] = {
    WORD(PTR(lbl_91_data_2510)),
    WORD(0),
    WORD(PTR(fn_91_6CBC))
};

DATA_OBJECT char name_soInstancePoolSub_MarioHugeFlame[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioHugeFlame, 1, wnInstanceHolder, soIntToType<3>>, soKindInfoGeneric<0, 0>>";

DATA_OBJECT DataWord lbl_91_data_2510[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioHugeFlame)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2518[0x3] = {
    WORD(PTR(lbl_91_data_2570)),
    WORD(0),
    WORD(PTR(fn_91_6C5C))
};

DATA_OBJECT char name_wnInstanceHolder_MarioHugeFlame[] = "wnInstanceHolder<wnMarioHugeFlame, soKindInfoGeneric<0, 0>, soIntToType<3>>";

DATA_OBJECT DataWord lbl_91_data_2570[0x2] = {
    WORD(PTR(name_wnInstanceHolder_MarioHugeFlame)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2578[0x6] = {
    WORD(PTR(lbl_91_data_25BC)),
    WORD(0),
    WORD(PTR(fn_91_3BBC)),
    WORD(PTR(fn_91_A5E0)),
    WORD(PTR(fn_91_A58C)),
    WORD(PTR(fn_91_A57C))
};

DATA_OBJECT char name_ftSound3dGeneratorAccesserImpl[] = "ftSound3dGeneratorAccesserImpl";

DATA_OBJECT DataWord lbl_91_data_25B0[0x3] = {
    WORD(PTR(lbl_91_data_2818)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_25BC[0x1] = {
    WORD(PTR(name_ftSound3dGeneratorAccesserImpl)),
};

DATA_OBJECT DataWord lbl_91_data_25BC_tail[0x1] = {
    WORD(PTR(lbl_91_data_25B0))
};

DATA_OBJECT DataWord lbl_91_data_25C4[0x7] = {
    WORD(PTR(lbl_91_data_2610)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_1AC4)),
    WORD(PTR(fn_91_A64C)),
    WORD(PTR(fn_91_A644)),
    WORD(PTR(fn_91_A63C))
};

DATA_OBJECT char name_ftVirtualNodeMatrixPoolImpl[] = "ftVirtualNodeMatrixPoolImpl";

DATA_OBJECT DataWord lbl_91_data_25FC[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_263C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2610[0x2] = {
    WORD(PTR(name_ftVirtualNodeMatrixPoolImpl)),
    WORD(PTR(lbl_91_data_25FC))
};

DATA_OBJECT char name_ftVirtualNodeMatrixPool[] = "ftVirtualNodeMatrixPool";

DATA_OBJECT DataWord lbl_91_data_2630[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_263C[0x1] = {
    WORD(PTR(name_ftVirtualNodeMatrixPool)),
};

DATA_OBJECT DataWord lbl_91_data_263C_tail[0x1] = {
    WORD(PTR(lbl_91_data_2630))
};

DATA_OBJECT DataWord lbl_91_data_2644[0xB] = {
    WORD(PTR(lbl_91_data_26A8)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_1E48)),
    WORD(PTR(fn_91_A684)),
    WORD(PTR(fn_91_A67C)),
    WORD(PTR(fn_91_A674)),
    WORD(PTR(fn_91_A66C)),
    WORD(PTR(fn_91_A664)),
    WORD(PTR(fn_91_A65C)),
    WORD(PTR(fn_91_A654))
};

DATA_OBJECT char name_ftStatusGimmickUniqProcessPoolImpl[] = "ftStatusGimmickUniqProcessPoolImpl";

DATA_OBJECT DataWord lbl_91_data_2694[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_26DC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_26A8[0x2] = {
    WORD(PTR(name_ftStatusGimmickUniqProcessPoolImpl)),
    WORD(PTR(lbl_91_data_2694))
};

DATA_OBJECT char name_ftStatusGimmickUniqProcessPool[] = "ftStatusGimmickUniqProcessPool";

DATA_OBJECT DataWord lbl_91_data_26D0[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_26DC[0x1] = {
    WORD(PTR(name_ftStatusGimmickUniqProcessPool)),
};

DATA_OBJECT DataWord lbl_91_data_26DC_tail[0x1] = {
    WORD(PTR(lbl_91_data_26D0))
};

DATA_OBJECT char name_ftAreaModuleImpl[] = "ftAreaModuleImpl";

DATA_OBJECT DataWord lbl_91_data_26F8[0x15] = {
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000024),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000024),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000018),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000018),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x0000000C),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x0000000C),
    WORD(PTR(lbl_91_data_27D0)),
    WORD(0x00000008),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_27F4)),
    WORD(0),
    WORD(PTR(lbl_91_data_27B4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_274C[0x1] = {
    WORD(PTR(name_ftAreaModuleImpl)),
};

DATA_OBJECT DataWord lbl_91_data_274C_tail[0x1] = {
    WORD(PTR(lbl_91_data_26F8))
};

DATA_OBJECT char lbl_91_data_2754[] = "soAreaModuleImpl";

DATA_OBJECT DataWord lbl_91_data_2768[0x13] = {
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000024),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000024),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000018),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000018),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x0000000C),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x0000000C),
    WORD(PTR(lbl_91_data_27D0)),
    WORD(0x00000008),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_27F4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_27B4[0x1] = {
    WORD(PTR(lbl_91_data_2754)),
};

DATA_OBJECT DataWord lbl_91_data_27B4_tail[0x1] = {
    WORD(PTR(lbl_91_data_2768))
};

DATA_OBJECT char lbl_91_data_27BC[] = "gfAreaEventReciver";

DATA_OBJECT DataWord lbl_91_data_27D0[0x2] = {
    WORD(PTR(lbl_91_data_27BC)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_27D8[] = "soAreaModule";

DATA_OBJECT DataWord lbl_91_data_27E8[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_27F4[0x1] = {
    WORD(PTR(lbl_91_data_27D8)),
};

DATA_OBJECT DataWord lbl_91_data_27F4_tail[0x1] = {
    WORD(PTR(lbl_91_data_27E8))
};

DATA_OBJECT char lbl_91_data_27FC[] = "soSound3dGeneratorAccesser";

DATA_OBJECT DataWord lbl_91_data_2818[0x2] = {
    WORD(PTR(lbl_91_data_27FC)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2820[] = "Weapon";

DATA_OBJECT DataWord lbl_91_data_2828[0x1F] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_28A4[0x1] = {
    WORD(PTR(lbl_91_data_2820)),
};

DATA_OBJECT DataWord lbl_91_data_28A4_tail[0x1] = {
    WORD(PTR(lbl_91_data_2828))
};

DATA_OBJECT char name_soParamAccesser[0x4] = {'s', 'o', 'P', 'a'};

DATA_OBJECT char name_soParamAccesser_tail[0xC] = {
    'r', 'a', 'm', 'A', 'c', 'c', 'e', 's', 's', 'e', 'r', '\0'
};

DATA_OBJECT DataWord lbl_91_data_28BC[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_28C8[0x2] = {
    WORD(PTR(name_soParamAccesser)),
    WORD(PTR(lbl_91_data_28BC))
};

DATA_OBJECT char name_soKineticEnergy[] = "soKineticEnergy";

DATA_OBJECT DataWord lbl_91_data_28E0[0x7] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_28FC[0x1] = {
    WORD(PTR(name_soKineticEnergy)),
};

DATA_OBJECT DataWord lbl_91_data_28FC_tail[0x1] = {
    WORD(PTR(lbl_91_data_28E0))
};

DATA_OBJECT char lbl_91_data_2904[] = "soSuspendable";

DATA_OBJECT DataWord lbl_91_data_2914[0x1] = {
    WORD(PTR(lbl_91_data_2904)),
};

DATA_OBJECT DataWord lbl_91_data_2914_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char name_soInstancePoolRoot[] = "soInstancePoolRoot";

DATA_OBJECT DataWord lbl_91_data_2930[0x2] = {
    WORD(PTR(name_soInstancePoolRoot)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2938[0x1C] = {
    WORD(PTR(lbl_91_data_29D0)),
    WORD(0),
    WORD(PTR(lbl_91_data_29D0)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_A910)),
    WORD(PTR(fn_91_A900)),
    WORD(PTR(fn_91_A8E8)),
    WORD(PTR(fn_91_A8D0)),
    WORD(PTR(fn_91_A8B8)),
    WORD(PTR(fn_91_A898)),
    WORD(PTR(fn_91_A880)),
    WORD(PTR(fn_91_A868)),
    WORD(PTR(fn_91_A860)),
    WORD(PTR(fn_91_A850)),
    WORD(PTR(fn_91_A840)),
    WORD(PTR(fn_91_A828)),
    WORD(PTR(fn_91_A810)),
    WORD(PTR(fn_91_A7F8)),
    WORD(PTR(fn_91_A7D0)),
    WORD(PTR(fn_91_A7C8)),
    WORD(PTR(fn_91_A7B0)),
    WORD(PTR(fn_91_A784)),
    WORD(PTR(fn_91_A79C)),
    WORD(PTR(fn_91_A768)),
    WORD(PTR(fn_91_A6F4)),
    WORD(PTR(fn_91_A6EC)),
    WORD(PTR(fn_91_4704))
};

DATA_OBJECT char lbl_91_data_29A8[] = "soGeneralWorkSimple";

DATA_OBJECT DataWord lbl_91_data_29BC[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_29FC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_29D0[0x2] = {
    WORD(PTR(lbl_91_data_29A8)),
    WORD(PTR(lbl_91_data_29BC))
};

DATA_OBJECT char lbl_91_data_29D8[] = "soGeneralWorkAbstract";

DATA_OBJECT DataWord lbl_91_data_29F0[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_29FC[0x1] = {
    WORD(PTR(lbl_91_data_29D8)),
};

DATA_OBJECT DataWord lbl_91_data_29FC_tail[0x1] = {
    WORD(PTR(lbl_91_data_29F0))
};

DATA_OBJECT char lbl_91_data_2A04[0x4] = {'F', 'i', 'g', 'h'};

DATA_OBJECT char lbl_91_data_2A04_tail[0x4] = {
    't', 'e', 'r', '\0'
};

DATA_OBJECT DataWord lbl_91_data_2A0C[0x45] = {
    WORD(PTR(lbl_91_data_2B78)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_2B48)),
    WORD(0x00000100),
    WORD(PTR(lbl_91_data_322C)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_31FC)),
    WORD(0x000000F4),
    WORD(PTR(lbl_91_data_3288)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_3258)),
    WORD(0x000000E8),
    WORD(PTR(lbl_91_data_2BE8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2BB8)),
    WORD(0x000000DC),
    WORD(PTR(lbl_91_data_2C68)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_2C34)),
    WORD(0x000000D0),
    WORD(PTR(lbl_91_data_316C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_313C)),
    WORD(0x000000C4),
    WORD(PTR(lbl_91_data_2EE8)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2EB0)),
    WORD(0x000000B8),
    WORD(PTR(lbl_91_data_2F5C)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2F20)),
    WORD(0x000000AC),
    WORD(PTR(lbl_91_data_2FD0)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_2F94)),
    WORD(0x000000A0),
    WORD(PTR(lbl_91_data_303C)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_3004)),
    WORD(0x00000094),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_319C)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2B20[0x2] = {
    WORD(PTR(lbl_91_data_2A04)),
    WORD(PTR(lbl_91_data_2A0C))
};

DATA_OBJECT char lbl_91_data_2B28[] = "soTurnEventObserver";

DATA_OBJECT DataWord lbl_91_data_2B3C[0x3] = {
    WORD(PTR(lbl_91_data_2B78)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2B48[0x2] = {
    WORD(PTR(lbl_91_data_2B28)),
    WORD(PTR(lbl_91_data_2B3C))
};

DATA_OBJECT char lbl_91_data_2B50[] = "soEventObserver<soTurnEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2B78[0x2] = {
    WORD(PTR(lbl_91_data_2B50)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2B80[] = "soEnable";

DATA_OBJECT DataWord lbl_91_data_2B8C[0x1] = {
    WORD(PTR(lbl_91_data_2B80)),
};

DATA_OBJECT DataWord lbl_91_data_2B8C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2B94[] = "soMotionEventObserver";

DATA_OBJECT DataWord lbl_91_data_2BAC[0x3] = {
    WORD(PTR(lbl_91_data_2BE8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2BB8[0x2] = {
    WORD(PTR(lbl_91_data_2B94)),
    WORD(PTR(lbl_91_data_2BAC))
};

DATA_OBJECT char lbl_91_data_2BC0[] = "soEventObserver<soMotionEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2BE8[0x2] = {
    WORD(PTR(lbl_91_data_2BC0)),
    WORD(0)
};

DATA_OBJECT char name_soKineticMediator[] = "soKineticMediator";

DATA_OBJECT DataWord lbl_91_data_2C04[0x1] = {
    WORD(PTR(name_soKineticMediator)),
};

DATA_OBJECT DataWord lbl_91_data_2C04_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2C0C[] = "soItemManageEventObserver";

DATA_OBJECT DataWord lbl_91_data_2C28[0x3] = {
    WORD(PTR(lbl_91_data_2C68)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2C34[0x1] = {
    WORD(PTR(lbl_91_data_2C0C)),
};

DATA_OBJECT DataWord lbl_91_data_2C34_tail[0x1] = {
    WORD(PTR(lbl_91_data_2C28))
};

DATA_OBJECT char lbl_91_data_2C3C[] = "soEventObserver<soItemManageEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2C68[0x2] = {
    WORD(PTR(lbl_91_data_2C3C)),
    WORD(0)
};

DATA_OBJECT char name_soArticle[] = "soArticle";

DATA_OBJECT DataWord lbl_91_data_2C7C[0x5] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000008),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2C90[0x2] = {
    WORD(PTR(name_soArticle)),
    WORD(PTR(lbl_91_data_2C7C))
};

DATA_OBJECT char lbl_91_data_2C98[] = "soEventPresenter<soArticleEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2CC4[0x1] = {
    WORD(PTR(lbl_91_data_2C98)),
};

DATA_OBJECT DataWord lbl_91_data_2CC4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2CCC[0x1] = {
    WORD(PTR(lbl_91_data_2D2C)),
};

DATA_OBJECT DataWord lbl_91_data_2CCC_tail[0xD] = {
    WORD(0),
    WORD(PTR(fn_91_5CC4)),
    WORD(0),
    WORD(PTR(lbl_91_data_2D2C)),
    WORD(0xFFFFFFFC),
    WORD(PTR(fn_91_DF58)),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0)
};

DATA_OBJECT char name_soArticleMediator[] = "soArticleMediator";

DATA_OBJECT DataWord lbl_91_data_2D18[0x5] = {
    WORD(PTR(lbl_91_data_2D58)),
    WORD(0x00000004),
    WORD(PTR(lbl_91_data_2D84)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2D2C[0x1] = {
    WORD(PTR(name_soArticleMediator)),
};

DATA_OBJECT DataWord lbl_91_data_2D2C_tail[0x1] = {
    WORD(PTR(lbl_91_data_2D18))
};

DATA_OBJECT DataWord lbl_91_data_2D34[0x1] = {
    WORD(PTR(lbl_91_data_2D58)),
};

DATA_OBJECT DataWord lbl_91_data_2D34_tail[0x3] = {
    WORD(0),
    WORD(PTR(fn_91_5C84)),
    WORD(0)
};

DATA_OBJECT char name_soArticleOperator[] = "soArticleOperator";

DATA_OBJECT DataWord lbl_91_data_2D58[0x2] = {
    WORD(PTR(name_soArticleOperator)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2D60[0x4] = {
    WORD(PTR(lbl_91_data_2D84)),
    WORD(0),
    WORD(PTR(fn_91_5C44)),
    WORD(0)
};

DATA_OBJECT char name_soArticleGenerator[] = "soArticleGenerator";

DATA_OBJECT DataWord lbl_91_data_2D84[0x1] = {
    WORD(PTR(name_soArticleGenerator)),
};

DATA_OBJECT DataWord lbl_91_data_2D84_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2D8C[0x1] = {
    WORD(PTR(lbl_91_data_2DE4)),
};

DATA_OBJECT DataWord lbl_91_data_2D8C_tail[0x7] = {
    WORD(0),
    WORD(PTR(fn_91_A920)),
    WORD(PTR(fn_91_A9DC)),
    WORD(PTR(fn_91_AB5C)),
    WORD(PTR(fn_91_A928)),
    WORD(PTR(fn_91_BD88)),
    WORD(PTR(fn_91_62C8))
};

DATA_OBJECT char lbl_91_data_2DAC[] = "soAnimCmdAddressPackArraySeparate";

DATA_OBJECT DataWord lbl_91_data_2DD0[0x5] = {
    WORD(PTR(lbl_91_data_34C4)),
    WORD(0),
    WORD(PTR(lbl_91_data_2E20)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2DE4[0x1] = {
    WORD(PTR(lbl_91_data_2DAC)),
};

DATA_OBJECT DataWord lbl_91_data_2DE4_tail[0x1] = {
    WORD(PTR(lbl_91_data_2DD0))
};

DATA_OBJECT char lbl_91_data_2DEC[] = "soArrayFixed<soAnimCmdAddressPackConv>";

DATA_OBJECT DataWord lbl_91_data_2E14[0x3] = {
    WORD(PTR(lbl_91_data_34C4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2E20[0x2] = {
    WORD(PTR(lbl_91_data_2DEC)),
    WORD(PTR(lbl_91_data_2E14))
};

DATA_OBJECT char lbl_91_data_2E28[] = "soStatusEventObserver";

DATA_OBJECT DataWord lbl_91_data_2E40[0x3] = {
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2E4C[0x1] = {
    WORD(PTR(lbl_91_data_2E28)),
};

DATA_OBJECT DataWord lbl_91_data_2E4C_tail[0x1] = {
    WORD(PTR(lbl_91_data_2E40))
};

DATA_OBJECT char lbl_91_data_2E54[] = "soEventObserver<soStatusEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2E7C[0x1] = {
    WORD(PTR(lbl_91_data_2E54)),
};

DATA_OBJECT DataWord lbl_91_data_2E7C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2E84[] = "soCollisionSearchEventObserver";

DATA_OBJECT DataWord lbl_91_data_2EA4[0x3] = {
    WORD(PTR(lbl_91_data_2EE8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2EB0[0x2] = {
    WORD(PTR(lbl_91_data_2E84)),
    WORD(PTR(lbl_91_data_2EA4))
};

DATA_OBJECT char lbl_91_data_2EB8[] = "soEventObserver<soCollisionSearchEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2EE8[0x2] = {
    WORD(PTR(lbl_91_data_2EB8)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2EF0[] = "soCollisionAbsorberEventObserver";

DATA_OBJECT DataWord lbl_91_data_2F14[0x3] = {
    WORD(PTR(lbl_91_data_2F5C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2F20[0x2] = {
    WORD(PTR(lbl_91_data_2EF0)),
    WORD(PTR(lbl_91_data_2F14))
};

DATA_OBJECT char lbl_91_data_2F28[] = "soEventObserver<soCollisionAbsorberEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2F5C[0x1] = {
    WORD(PTR(lbl_91_data_2F28)),
};

DATA_OBJECT DataWord lbl_91_data_2F5C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2F64[] = "soCollisionReflectorEventObserver";

DATA_OBJECT DataWord lbl_91_data_2F88[0x3] = {
    WORD(PTR(lbl_91_data_2FD0)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_2F94[0x1] = {
    WORD(PTR(lbl_91_data_2F64)),
};

DATA_OBJECT DataWord lbl_91_data_2F94_tail[0x1] = {
    WORD(PTR(lbl_91_data_2F88))
};

DATA_OBJECT char lbl_91_data_2F9C[] = "soEventObserver<soCollisionReflectorEventObserver>";

DATA_OBJECT DataWord lbl_91_data_2FD0[0x2] = {
    WORD(PTR(lbl_91_data_2F9C)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_2FD8[] = "soCollisionShieldEventObserver";

DATA_OBJECT DataWord lbl_91_data_2FF8[0x3] = {
    WORD(PTR(lbl_91_data_303C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3004[0x1] = {
    WORD(PTR(lbl_91_data_2FD8)),
};

DATA_OBJECT DataWord lbl_91_data_3004_tail[0x1] = {
    WORD(PTR(lbl_91_data_2FF8))
};

DATA_OBJECT char lbl_91_data_300C[0x4] = {'s', 'o', 'E', 'v'};

DATA_OBJECT char lbl_91_data_300C_tail[0x2C] = {
    'e', 'n', 't', 'O', 'b', 's', 'e', 'r', 'v', 'e', 'r', '<',
    's', 'o', 'C', 'o', 'l', 'l', 'i', 's', 'i', 'o', 'n', 'S',
    'h', 'i', 'e', 'l', 'd', 'E', 'v', 'e', 'n', 't', 'O', 'b',
    's', 'e', 'r', 'v', 'e', 'r', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_303C[0x1] = {
    WORD(PTR(lbl_91_data_300C)),
};

DATA_OBJECT DataWord lbl_91_data_303C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_3044[] = "soCollisionHitEventObserver";

DATA_OBJECT DataWord lbl_91_data_3060[0x3] = {
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_306C[0x1] = {
    WORD(PTR(lbl_91_data_3044)),
};

DATA_OBJECT DataWord lbl_91_data_306C_tail[0x1] = {
    WORD(PTR(lbl_91_data_3060))
};

DATA_OBJECT char lbl_91_data_3074[] = "soEventObserver<soCollisionHitEventObserver>";

DATA_OBJECT DataWord lbl_91_data_30A4[0x1] = {
    WORD(PTR(lbl_91_data_3074)),
};

DATA_OBJECT DataWord lbl_91_data_30A4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_30AC[] = "soCollisionAttackEventObserver";

DATA_OBJECT DataWord lbl_91_data_30CC[0x3] = {
    WORD(PTR(lbl_91_data_3110)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_30D8[0x2] = {
    WORD(PTR(lbl_91_data_30AC)),
    WORD(PTR(lbl_91_data_30CC))
};

DATA_OBJECT char lbl_91_data_30E0[] = "soEventObserver<soCollisionAttackEventObserver>";

DATA_OBJECT DataWord lbl_91_data_3110[0x2] = {
    WORD(PTR(lbl_91_data_30E0)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_3118[] = "soCaptureEventObserver";

DATA_OBJECT DataWord lbl_91_data_3130[0x3] = {
    WORD(PTR(lbl_91_data_316C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_313C[0x1] = {
    WORD(PTR(lbl_91_data_3118)),
};

DATA_OBJECT DataWord lbl_91_data_313C_tail[0x1] = {
    WORD(PTR(lbl_91_data_3130))
};

DATA_OBJECT char lbl_91_data_3144[0x4] = {'s', 'o', 'E', 'v'};

DATA_OBJECT char lbl_91_data_3144_tail[0x24] = {
    'e', 'n', 't', 'O', 'b', 's', 'e', 'r', 'v', 'e', 'r', '<',
    's', 'o', 'C', 'a', 'p', 't', 'u', 'r', 'e', 'E', 'v', 'e',
    'n', 't', 'O', 'b', 's', 'e', 'r', 'v', 'e', 'r', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_316C[0x1] = {
    WORD(PTR(lbl_91_data_3144)),
};

DATA_OBJECT DataWord lbl_91_data_316C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_3174[] = "soSituationEventObserver";

DATA_OBJECT DataWord lbl_91_data_3190[0x3] = {
    WORD(PTR(lbl_91_data_31D0)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_319C[0x1] = {
    WORD(PTR(lbl_91_data_3174)),
};

DATA_OBJECT DataWord lbl_91_data_319C_tail[0x1] = {
    WORD(PTR(lbl_91_data_3190))
};

DATA_OBJECT char lbl_91_data_31A4[] = "soEventObserver<soSituationEventObserver>";

DATA_OBJECT DataWord lbl_91_data_31D0[0x2] = {
    WORD(PTR(lbl_91_data_31A4)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_31D8[] = "ftEntryEventObserver";

DATA_OBJECT DataWord lbl_91_data_31F0[0x3] = {
    WORD(PTR(lbl_91_data_322C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_31FC[0x1] = {
    WORD(PTR(lbl_91_data_31D8)),
};

DATA_OBJECT DataWord lbl_91_data_31FC_tail[0x1] = {
    WORD(PTR(lbl_91_data_31F0))
};

DATA_OBJECT char lbl_91_data_3204[] = "soEventObserver<ftEntryEventObserver>";

DATA_OBJECT DataWord lbl_91_data_322C[0x1] = {
    WORD(PTR(lbl_91_data_3204)),
};

DATA_OBJECT DataWord lbl_91_data_322C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_3234[] = "soDamageEventObserver";

DATA_OBJECT DataWord lbl_91_data_324C[0x3] = {
    WORD(PTR(lbl_91_data_3288)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3258[0x2] = {
    WORD(PTR(lbl_91_data_3234)),
    WORD(PTR(lbl_91_data_324C))
};

DATA_OBJECT char lbl_91_data_3260[] = "soEventObserver<soDamageEventObserver>";

DATA_OBJECT DataWord lbl_91_data_3288[0x2] = {
    WORD(PTR(lbl_91_data_3260)),
    WORD(0)
};

DATA_OBJECT char name_ftResourceIdAccesserImpl[] = "ftResourceIdAccesserImpl";

DATA_OBJECT DataWord lbl_91_data_32AC[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_32EC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_32C0[0x2] = {
    WORD(PTR(name_ftResourceIdAccesserImpl)),
    WORD(PTR(lbl_91_data_32AC))
};

DATA_OBJECT char lbl_91_data_32C8[] = "soResourceIdAccesser";

DATA_OBJECT DataWord lbl_91_data_32E0[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_32EC[0x1] = {
    WORD(PTR(lbl_91_data_32C8)),
};

DATA_OBJECT DataWord lbl_91_data_32EC_tail[0x1] = {
    WORD(PTR(lbl_91_data_32E0))
};

DATA_OBJECT char lbl_91_data_32F4[] = "soEventUnitWrapper<soAnimCmdEventObserver>";

DATA_OBJECT DataWord lbl_91_data_3320[0x5] = {
    WORD(PTR(lbl_91_data_34C4)),
    WORD(0),
    WORD(PTR(lbl_91_data_3394)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3334[0x1] = {
    WORD(PTR(lbl_91_data_32F4)),
};

DATA_OBJECT DataWord lbl_91_data_3334_tail[0x1] = {
    WORD(PTR(lbl_91_data_3320))
};

DATA_OBJECT DataWord lbl_91_data_333C[0x3] = {
    WORD(PTR(lbl_91_data_3374)),
    WORD(0),
    WORD(PTR(fn_91_6288))
};

DATA_OBJECT char lbl_91_data_3348[] = "soEventPresenter<soAnimCmdEventObserver>";

DATA_OBJECT DataWord lbl_91_data_3374[0x1] = {
    WORD(PTR(lbl_91_data_3348)),
};

DATA_OBJECT DataWord lbl_91_data_3374_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_337C[] = "soEventUnit";

DATA_OBJECT DataWord lbl_91_data_3388[0x3] = {
    WORD(PTR(lbl_91_data_34C4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3394[0x1] = {
    WORD(PTR(lbl_91_data_337C)),
};

DATA_OBJECT DataWord lbl_91_data_3394_tail[0x1] = {
    WORD(PTR(lbl_91_data_3388))
};

DATA_OBJECT char lbl_91_data_339C[] = "StageObject";

DATA_OBJECT DataWord lbl_91_data_33A8[0xB] = {
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_33D4[0x1] = {
    WORD(PTR(lbl_91_data_339C)),
};

DATA_OBJECT DataWord lbl_91_data_33D4_tail[0x1] = {
    WORD(PTR(lbl_91_data_33A8))
};

DATA_OBJECT char lbl_91_data_33DC[] = "soLinkEventObserver";

DATA_OBJECT DataWord lbl_91_data_33F0[0x3] = {
    WORD(PTR(lbl_91_data_342C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_33FC[0x1] = {
    WORD(PTR(lbl_91_data_33DC)),
};

DATA_OBJECT DataWord lbl_91_data_33FC_tail[0x1] = {
    WORD(PTR(lbl_91_data_33F0))
};

DATA_OBJECT char lbl_91_data_3404[] = "soEventObserver<soLinkEventObserver>";

DATA_OBJECT DataWord lbl_91_data_342C[0x1] = {
    WORD(PTR(lbl_91_data_3404)),
};

DATA_OBJECT DataWord lbl_91_data_342C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_3434[] = "soAnimCmdEventObserver";

DATA_OBJECT DataWord lbl_91_data_344C[0x3] = {
    WORD(PTR(lbl_91_data_3488)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3458[0x2] = {
    WORD(PTR(lbl_91_data_3434)),
    WORD(PTR(lbl_91_data_344C))
};

DATA_OBJECT char lbl_91_data_3460[] = "soEventObserver<soAnimCmdEventObserver>";

DATA_OBJECT DataWord lbl_91_data_3488[0x2] = {
    WORD(PTR(lbl_91_data_3460)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3490[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(fn_91_22B4))
};

DATA_OBJECT char lbl_91_data_349C[] = "soNullable";

DATA_OBJECT DataWord lbl_91_data_34A8[0x2] = {
    WORD(PTR(lbl_91_data_349C)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_34B0[] = "soNullableInterface";

DATA_OBJECT DataWord lbl_91_data_34C4[0x1] = {
    WORD(PTR(lbl_91_data_34B0)),
};

DATA_OBJECT DataWord lbl_91_data_34C4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_34CC[] = "gfTask";

DATA_OBJECT DataWord lbl_91_data_34D4[0x1] = {
    WORD(PTR(lbl_91_data_34CC)),
};

DATA_OBJECT DataWord lbl_91_data_34D4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord jumptable_91_data_34DC[0x11] = {
    WORD(PTR_ADD(fn_91_ACB0, 0x3C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x114)),
    WORD(PTR_ADD(fn_91_ACB0, 0x27C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x34C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x41C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x434)),
    WORD(PTR_ADD(fn_91_ACB0, 0x44C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x464)),
    WORD(PTR_ADD(fn_91_ACB0, 0x47C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x494)),
    WORD(PTR_ADD(fn_91_ACB0, 0x4AC)),
    WORD(PTR_ADD(fn_91_ACB0, 0x4C4)),
    WORD(PTR_ADD(fn_91_ACB0, 0x4DC)),
    WORD(PTR_ADD(fn_91_ACB0, 0x4F4)),
    WORD(PTR_ADD(fn_91_ACB0, 0x50C)),
    WORD(PTR_ADD(fn_91_ACB0, 0x524)),
    WORD(PTR_ADD(fn_91_ACB0, 0x53C))
};

DATA_OBJECT DataWord jumptable_91_data_3520[0x11] = {
    WORD(PTR_ADD(fn_91_B224, 0x38)),
    WORD(PTR_ADD(fn_91_B224, 0x98)),
    WORD(PTR_ADD(fn_91_B224, 0xF8)),
    WORD(PTR_ADD(fn_91_B224, 0x154)),
    WORD(PTR_ADD(fn_91_B224, 0x1B0)),
    WORD(PTR_ADD(fn_91_B224, 0x1C4)),
    WORD(PTR_ADD(fn_91_B224, 0x1D8)),
    WORD(PTR_ADD(fn_91_B224, 0x1EC)),
    WORD(PTR_ADD(fn_91_B224, 0x200)),
    WORD(PTR_ADD(fn_91_B224, 0x214)),
    WORD(PTR_ADD(fn_91_B224, 0x228)),
    WORD(PTR_ADD(fn_91_B224, 0x23C)),
    WORD(PTR_ADD(fn_91_B224, 0x250)),
    WORD(PTR_ADD(fn_91_B224, 0x264)),
    WORD(PTR_ADD(fn_91_B224, 0x278)),
    WORD(PTR_ADD(fn_91_B224, 0x28C)),
    WORD(PTR_ADD(fn_91_B224, 0x2A0))
};

DATA_OBJECT DataWord jumptable_91_data_3564[0x11] = {
    WORD(PTR_ADD(fn_91_B4F4, 0x38)),
    WORD(PTR_ADD(fn_91_B4F4, 0xB8)),
    WORD(PTR_ADD(fn_91_B4F4, 0x138)),
    WORD(PTR_ADD(fn_91_B4F4, 0x1B4)),
    WORD(PTR_ADD(fn_91_B4F4, 0x230)),
    WORD(PTR_ADD(fn_91_B4F4, 0x244)),
    WORD(PTR_ADD(fn_91_B4F4, 0x258)),
    WORD(PTR_ADD(fn_91_B4F4, 0x26C)),
    WORD(PTR_ADD(fn_91_B4F4, 0x280)),
    WORD(PTR_ADD(fn_91_B4F4, 0x294)),
    WORD(PTR_ADD(fn_91_B4F4, 0x2A8)),
    WORD(PTR_ADD(fn_91_B4F4, 0x2BC)),
    WORD(PTR_ADD(fn_91_B4F4, 0x2D0)),
    WORD(PTR_ADD(fn_91_B4F4, 0x2E4)),
    WORD(PTR_ADD(fn_91_B4F4, 0x2F8)),
    WORD(PTR_ADD(fn_91_B4F4, 0x30C)),
    WORD(PTR_ADD(fn_91_B4F4, 0x320))
};

DATA_OBJECT DataWord jumptable_91_data_35A8[0x11] = {
    WORD(PTR_ADD(fn_91_B844, 0x24)),
    WORD(PTR_ADD(fn_91_B844, 0x38)),
    WORD(PTR_ADD(fn_91_B844, 0x4C)),
    WORD(PTR_ADD(fn_91_B844, 0x60)),
    WORD(PTR_ADD(fn_91_B844, 0x74)),
    WORD(PTR_ADD(fn_91_B844, 0x88)),
    WORD(PTR_ADD(fn_91_B844, 0x9C)),
    WORD(PTR_ADD(fn_91_B844, 0xB0)),
    WORD(PTR_ADD(fn_91_B844, 0xC4)),
    WORD(PTR_ADD(fn_91_B844, 0xD8)),
    WORD(PTR_ADD(fn_91_B844, 0xEC)),
    WORD(PTR_ADD(fn_91_B844, 0x100)),
    WORD(PTR_ADD(fn_91_B844, 0x114)),
    WORD(PTR_ADD(fn_91_B844, 0x128)),
    WORD(PTR_ADD(fn_91_B844, 0x13C)),
    WORD(PTR_ADD(fn_91_B844, 0x150)),
    WORD(PTR_ADD(fn_91_B844, 0x164))
};

DATA_OBJECT DataWord jumptable_91_data_35EC[0x11] = {
    WORD(PTR_ADD(fn_91_B9C8, 0x50)),
    WORD(PTR_ADD(fn_91_B9C8, 0x88)),
    WORD(PTR_ADD(fn_91_B9C8, 0xC0)),
    WORD(PTR_ADD(fn_91_B9C8, 0xF8)),
    WORD(PTR_ADD(fn_91_B9C8, 0x15C)),
    WORD(PTR_ADD(fn_91_B9C8, 0x170)),
    WORD(PTR_ADD(fn_91_B9C8, 0x184)),
    WORD(PTR_ADD(fn_91_B9C8, 0x198)),
    WORD(PTR_ADD(fn_91_B9C8, 0x1AC)),
    WORD(PTR_ADD(fn_91_B9C8, 0x1C0)),
    WORD(PTR_ADD(fn_91_B9C8, 0x1D4)),
    WORD(PTR_ADD(fn_91_B9C8, 0x1E8)),
    WORD(PTR_ADD(fn_91_B9C8, 0x1FC)),
    WORD(PTR_ADD(fn_91_B9C8, 0x210)),
    WORD(PTR_ADD(fn_91_B9C8, 0x224)),
    WORD(PTR_ADD(fn_91_B9C8, 0x238)),
    WORD(PTR_ADD(fn_91_B9C8, 0x24C))
};

DATA_OBJECT DataWord lbl_91_data_3630[0xB] = {
    WORD(PTR(lbl_91_data_3A94)),
    WORD(0),
    WORD(PTR(fn_91_CD40)),
    WORD(PTR(fn_91_CE9C)),
    WORD(PTR(fn_91_D130)),
    WORD(PTR(fn_91_D258)),
    WORD(PTR(fn_91_D328)),
    WORD(PTR(fn_91_D32C)),
    WORD(PTR(fn_91_D33C)),
    WORD(PTR(fn_91_D350)),
    WORD(PTR(fn_91_D364))
};

DATA_OBJECT char lbl_91_data_365C[] = "soKineticMediatorImpl<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeList<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soTypeList<soInstancePoolInfo<soKineticEnergyJostle, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<7, 4>>, soTypeListNullType>>>>>>>>, soKineticTransactorInfo<ftKineticTransactor, ftKineticTransactor, ftKineticTransactor, ftKineticTransactHelper>>";

DATA_OBJECT DataWord lbl_91_data_3A88[0x3] = {
    WORD(PTR(lbl_91_data_2C04)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3A94[0x1] = {
    WORD(PTR(lbl_91_data_365C)),
};

DATA_OBJECT DataWord lbl_91_data_3A94_tail[0x1] = {
    WORD(PTR(lbl_91_data_3A88))
};

DATA_OBJECT DataWord lbl_91_data_3A9C[0x3] = {
    WORD(PTR(lbl_91_data_3F20)),
    WORD(0),
    WORD(PTR(fn_91_CB60))
};

DATA_OBJECT char lbl_91_data_3AA8[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeList<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soTypeList<soInstancePoolInfo<soKineticEnergyJostle, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<7, 4>>, soTypeListNullType>>>>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 7>";

DATA_OBJECT DataWord lbl_91_data_3E9C[0x21] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(PTR(lbl_91_data_5190)),
    WORD(0),
    WORD(PTR(lbl_91_data_4CF4)),
    WORD(0),
    WORD(PTR(lbl_91_data_48D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_43C0)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_3F20[0x2] = {
    WORD(PTR(lbl_91_data_3AA8)),
    WORD(PTR(lbl_91_data_3E9C))
};

DATA_OBJECT DataWord lbl_91_data_3F28[0x3] = {
    WORD(PTR(lbl_91_data_43C0)),
    WORD(0),
    WORD(PTR(fn_91_CAE8))
};

DATA_OBJECT char lbl_91_data_3F34[] = "soInstancePool<soInstancePoolInfo<soKineticEnergyJostle, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<7, 4>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeList<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soTypeListNullType>>>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 6>, soTypeListNullType, 7>";

DATA_OBJECT DataWord lbl_91_data_4344[0x1F] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(PTR(lbl_91_data_5190)),
    WORD(0),
    WORD(PTR(lbl_91_data_4CF4)),
    WORD(0),
    WORD(PTR(lbl_91_data_48D4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_43C0[0x2] = {
    WORD(PTR(lbl_91_data_3F34)),
    WORD(PTR(lbl_91_data_4344))
};

DATA_OBJECT DataWord lbl_91_data_43C8[0x3] = {
    WORD(PTR(lbl_91_data_4460)),
    WORD(0),
    WORD(PTR(fn_91_CA88))
};

DATA_OBJECT char lbl_91_data_43D4[] = "soInstancePoolSub<soInstancePoolInfo<soKineticEnergyJostle, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<7, 4>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_4460[0x2] = {
    WORD(PTR(lbl_91_data_43D4)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_4468[0x3] = {
    WORD(PTR(lbl_91_data_44D4)),
    WORD(0),
    WORD(PTR(fn_91_CA28))
};

DATA_OBJECT char lbl_91_data_4474[0x4] = {'s', 'o', 'K', 'i'};

DATA_OBJECT char lbl_91_data_4474_tail[0x5C] = {
    'n', 'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'H',
    'o', 'l', 'd', 'e', 'r', '<', 's', 'o', 'K', 'i', 'n', 'e',
    't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'J', 'o', 's',
    't', 'l', 'e', ',', ' ', 's', 'o', 'T', 'y', 'p', 'e', 'L',
    'i', 's', 't', 'N', 'u', 'l', 'l', 'T', 'y', 'p', 'e', ',',
    ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n',
    'e', 'r', 'g', 'y', 'I', 'n', 'i', 't', 'I', 'n', 'f', 'o',
    '<', '7', ',', ' ', '4', '>', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_44D4[0x1] = {
    WORD(PTR(lbl_91_data_4474)),
};

DATA_OBJECT DataWord lbl_91_data_44D4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_44DC[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeList<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soTypeListNullType>>>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 6>";

DATA_OBJECT DataWord lbl_91_data_4860[0x1D] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(PTR(lbl_91_data_5190)),
    WORD(0),
    WORD(PTR(lbl_91_data_4CF4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_48D4[0x1] = {
    WORD(PTR(lbl_91_data_44DC)),
};

DATA_OBJECT DataWord lbl_91_data_48D4_tail[0x1] = {
    WORD(PTR(lbl_91_data_4860))
};

DATA_OBJECT DataWord lbl_91_data_48DC[0x3] = {
    WORD(PTR(lbl_91_data_4CF4)),
    WORD(0),
    WORD(PTR(fn_91_C954))
};

DATA_OBJECT char lbl_91_data_48E8[] = "soInstancePool<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeListNullType>>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 5>, soTypeListNullType, 6>";

DATA_OBJECT DataWord lbl_91_data_4C88[0x1B] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(PTR(lbl_91_data_5190)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_4CF4[0x1] = {
    WORD(PTR(lbl_91_data_48E8)),
};

DATA_OBJECT DataWord lbl_91_data_4CF4_tail[0x1] = {
    WORD(PTR(lbl_91_data_4C88))
};

DATA_OBJECT DataWord lbl_91_data_4CFC[0x3] = {
    WORD(PTR(lbl_91_data_4D9C)),
    WORD(0),
    WORD(PTR(fn_91_C8F4))
};

DATA_OBJECT char lbl_91_data_4D08[] = "soInstancePoolSub<soInstancePoolInfo<soKineticEnergyGroundMovement, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<6, 8>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_4D9C[0x1] = {
    WORD(PTR(lbl_91_data_4D08)),
};

DATA_OBJECT DataWord lbl_91_data_4D9C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_4DA4[0x3] = {
    WORD(PTR(lbl_91_data_4E18)),
    WORD(0),
    WORD(PTR(fn_91_C894))
};

DATA_OBJECT char lbl_91_data_4DB0[] = "soKineticEnergyHolder<soKineticEnergyGroundMovement, soTypeListNullType, soKineticEnergyInitInfo<6, 8>>";

DATA_OBJECT DataWord lbl_91_data_4E18[0x2] = {
    WORD(PTR(lbl_91_data_4DB0)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_4E20[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeList<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeListNullType>>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 5>";

DATA_OBJECT DataWord lbl_91_data_512C[0x19] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5190[0x2] = {
    WORD(PTR(lbl_91_data_4E20)),
    WORD(PTR(lbl_91_data_512C))
};

DATA_OBJECT DataWord lbl_91_data_5198[0x3] = {
    WORD(PTR(lbl_91_data_5528)),
    WORD(0),
    WORD(PTR(fn_91_C7C0))
};

DATA_OBJECT char lbl_91_data_51A4[] = "soInstancePool<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeListNullType>>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 4>, soTypeListNullType, 5>";

DATA_OBJECT DataWord lbl_91_data_54CC[0x17] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(lbl_91_data_5938)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5528[0x2] = {
    WORD(PTR(lbl_91_data_51A4)),
    WORD(PTR(lbl_91_data_54CC))
};

DATA_OBJECT DataWord lbl_91_data_5530[0x3] = {
    WORD(PTR(lbl_91_data_55CC)),
    WORD(0),
    WORD(PTR(fn_91_C760))
};

DATA_OBJECT char lbl_91_data_553C[] = "soInstancePoolSub<soInstancePoolInfo<soKineticEnergyWindNormal, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<5, 4>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_55CC[0x1] = {
    WORD(PTR(lbl_91_data_553C)),
};

DATA_OBJECT DataWord lbl_91_data_55CC_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_55D4[0x3] = {
    WORD(PTR(lbl_91_data_5644)),
    WORD(0),
    WORD(PTR(fn_91_C700))
};

DATA_OBJECT char lbl_91_data_55E0[] = "soKineticEnergyHolder<soKineticEnergyWindNormal, soTypeListNullType, soKineticEnergyInitInfo<5, 4>>";

DATA_OBJECT DataWord lbl_91_data_5644[0x1] = {
    WORD(PTR(lbl_91_data_55E0)),
};

DATA_OBJECT DataWord lbl_91_data_5644_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_564C[0x4] = {'s', 'o', 'L', 'i'};

DATA_OBJECT char lbl_91_data_564C_tail[0x294] = {
    'n', 'e', 'I', 'n', 'v', 'e', 'r', 't', 'H', 'i', 'e', 'r',
    'a', 'r', 'c', 'h', 'y', '<', 's', 'o', 'T', 'y', 'p', 'e',
    'L', 'i', 's', 't', '<', 's', 'o', 'I', 'n', 's', 't', 'a',
    'n', 'c', 'e', 'P', 'o', 'o', 'l', 'I', 'n', 'f', 'o', '<',
    'f', 't', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n', 'e',
    'r', 'g', 'y', 'M', 'o', 't', 'i', 'o', 'n', ',', ' ', '1',
    ',', ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E',
    'n', 'e', 'r', 'g', 'y', 'H', 'o', 'l', 'd', 'e', 'r', ',',
    ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n',
    'e', 'r', 'g', 'y', 'I', 'n', 'i', 't', 'I', 'n', 'f', 'o',
    '<', '0', ',', ' ', '1', '>', '>', ',', ' ', 's', 'o', 'T',
    'y', 'p', 'e', 'L', 'i', 's', 't', '<', 's', 'o', 'I', 'n',
    's', 't', 'a', 'n', 'c', 'e', 'P', 'o', 'o', 'l', 'I', 'n',
    'f', 'o', '<', 'f', 't', 'K', 'i', 'n', 'e', 't', 'i', 'c',
    'E', 'n', 'e', 'r', 'g', 'y', 'G', 'r', 'a', 'v', 'i', 't',
    'y', ',', ' ', '1', ',', ' ', 's', 'o', 'K', 'i', 'n', 'e',
    't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'H', 'o', 'l',
    'd', 'e', 'r', ',', ' ', 's', 'o', 'K', 'i', 'n', 'e', 't',
    'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'I', 'n', 'i', 't',
    'I', 'n', 'f', 'o', '<', '1', ',', ' ', '1', '>', '>', ',',
    ' ', 's', 'o', 'T', 'y', 'p', 'e', 'L', 'i', 's', 't', '<',
    's', 'o', 'I', 'n', 's', 't', 'a', 'n', 'c', 'e', 'P', 'o',
    'o', 'l', 'I', 'n', 'f', 'o', '<', 'f', 't', 'K', 'i', 'n',
    'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'C', 'o',
    'n', 't', 'r', 'o', 'l', 'l', 'e', 'r', ',', ' ', '1', ',',
    ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n',
    'e', 'r', 'g', 'y', 'H', 'o', 'l', 'd', 'e', 'r', ',', ' ',
    's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n', 'e',
    'r', 'g', 'y', 'I', 'n', 'i', 't', 'I', 'n', 'f', 'o', '<',
    '2', ',', ' ', '1', '>', '>', ',', ' ', 's', 'o', 'T', 'y',
    'p', 'e', 'L', 'i', 's', 't', '<', 's', 'o', 'I', 'n', 's',
    't', 'a', 'n', 'c', 'e', 'P', 'o', 'o', 'l', 'I', 'n', 'f',
    'o', '<', 'f', 't', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E',
    'n', 'e', 'r', 'g', 'y', 'S', 't', 'o', 'p', ',', ' ', '1',
    ',', ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E',
    'n', 'e', 'r', 'g', 'y', 'H', 'o', 'l', 'd', 'e', 'r', ',',
    ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n',
    'e', 'r', 'g', 'y', 'I', 'n', 'i', 't', 'I', 'n', 'f', 'o',
    '<', '3', ',', ' ', '1', '>', '>', ',', ' ', 's', 'o', 'T',
    'y', 'p', 'e', 'L', 'i', 's', 't', '<', 's', 'o', 'I', 'n',
    's', 't', 'a', 'n', 'c', 'e', 'P', 'o', 'o', 'l', 'I', 'n',
    'f', 'o', '<', 'f', 't', 'K', 'i', 'n', 'e', 't', 'i', 'c',
    'E', 'n', 'e', 'r', 'g', 'y', 'D', 'a', 'm', 'a', 'g', 'e',
    ',', ' ', '1', ',', ' ', 's', 'o', 'K', 'i', 'n', 'e', 't',
    'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'H', 'o', 'l', 'd',
    'e', 'r', ',', ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i',
    'c', 'E', 'n', 'e', 'r', 'g', 'y', 'I', 'n', 'i', 't', 'I',
    'n', 'f', 'o', '<', '4', ',', ' ', '2', '>', '>', ',', ' ',
    's', 'o', 'T', 'y', 'p', 'e', 'L', 'i', 's', 't', 'N', 'u',
    'l', 'l', 'T', 'y', 'p', 'e', '>', '>', '>', '>', '>', ',',
    ' ', 's', 'o', 'I', 'n', 's', 't', 'a', 'n', 'c', 'e', 'P',
    'o', 'o', 'l', ',', ' ', 's', 'o', 'I', 'n', 's', 't', 'a',
    'n', 'c', 'e', 'P', 'o', 'o', 'l', 'R', 'o', 'o', 't', ',',
    ' ', 's', 'o', 'T', 'y', 'p', 'e', 'L', 'i', 's', 't', 'N',
    'u', 'l', 'l', 'T', 'y', 'p', 'e', ',', ' ', '4', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_58E4[0x15] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5938[0x2] = {
    WORD(PTR(lbl_91_data_564C)),
    WORD(PTR(lbl_91_data_58E4))
};

DATA_OBJECT DataWord lbl_91_data_5940[0x3] = {
    WORD(PTR(lbl_91_data_5C4C)),
    WORD(0),
    WORD(PTR(fn_91_C628))
};

DATA_OBJECT char lbl_91_data_594C[] = "soInstancePool<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeListNullType>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 3>, soTypeListNullType, 4>";

DATA_OBJECT DataWord lbl_91_data_5C00[0x13] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(lbl_91_data_5FD4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5C4C[0x1] = {
    WORD(PTR(lbl_91_data_594C)),
};

DATA_OBJECT DataWord lbl_91_data_5C4C_tail[0x1] = {
    WORD(PTR(lbl_91_data_5C00))
};

DATA_OBJECT DataWord lbl_91_data_5C54[0x3] = {
    WORD(PTR(lbl_91_data_5CEC)),
    WORD(0),
    WORD(PTR(fn_91_C5C8))
};

DATA_OBJECT char lbl_91_data_5C60[] = "soInstancePoolSub<soInstancePoolInfo<ftKineticEnergyDamage, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<4, 2>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_5CEC[0x1] = {
    WORD(PTR(lbl_91_data_5C60)),
};

DATA_OBJECT DataWord lbl_91_data_5CEC_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5CF4[0x3] = {
    WORD(PTR(lbl_91_data_5D60)),
    WORD(0),
    WORD(PTR(fn_91_C568))
};

DATA_OBJECT char lbl_91_data_5D00[] = "soKineticEnergyHolder<ftKineticEnergyDamage, soTypeListNullType, soKineticEnergyInitInfo<4, 2>>";

DATA_OBJECT DataWord lbl_91_data_5D60[0x2] = {
    WORD(PTR(lbl_91_data_5D00)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_5D68[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soTypeListNullType>>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 3>";

DATA_OBJECT DataWord lbl_91_data_5F90[0x11] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_5FD4[0x1] = {
    WORD(PTR(lbl_91_data_5D68)),
};

DATA_OBJECT DataWord lbl_91_data_5FD4_tail[0x1] = {
    WORD(PTR(lbl_91_data_5F90))
};

DATA_OBJECT DataWord lbl_91_data_5FDC[0x3] = {
    WORD(PTR(lbl_91_data_6268)),
    WORD(0),
    WORD(PTR(fn_91_C494))
};

DATA_OBJECT char lbl_91_data_5FE8[] = "soInstancePool<soInstancePoolInfo<ftKineticEnergyStop, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<3, 1>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeListNullType>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 2>, soTypeListNullType, 3>";

DATA_OBJECT DataWord lbl_91_data_622C[0xF] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(lbl_91_data_6570)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6268[0x2] = {
    WORD(PTR(lbl_91_data_5FE8)),
    WORD(PTR(lbl_91_data_622C))
};

DATA_OBJECT DataWord lbl_91_data_6270[0x3] = {
    WORD(PTR(lbl_91_data_6304)),
    WORD(0),
    WORD(PTR(fn_91_C434))
};

DATA_OBJECT char lbl_91_data_627C[0x4] = {'s', 'o', 'I', 'n'};

DATA_OBJECT char lbl_91_data_627C_tail[0x84] = {
    's', 't', 'a', 'n', 'c', 'e', 'P', 'o', 'o', 'l', 'S', 'u',
    'b', '<', 's', 'o', 'I', 'n', 's', 't', 'a', 'n', 'c', 'e',
    'P', 'o', 'o', 'l', 'I', 'n', 'f', 'o', '<', 'f', 't', 'K',
    'i', 'n', 'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y',
    'S', 't', 'o', 'p', ',', ' ', '1', ',', ' ', 's', 'o', 'K',
    'i', 'n', 'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y',
    'H', 'o', 'l', 'd', 'e', 'r', ',', ' ', 's', 'o', 'K', 'i',
    'n', 'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'I',
    'n', 'i', 't', 'I', 'n', 'f', 'o', '<', '3', ',', ' ', '1',
    '>', '>', ',', ' ', 's', 'o', 'T', 'y', 'p', 'e', 'L', 'i',
    's', 't', 'N', 'u', 'l', 'l', 'T', 'y', 'p', 'e', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_6304[0x1] = {
    WORD(PTR(lbl_91_data_627C)),
};

DATA_OBJECT DataWord lbl_91_data_6304_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_630C[0x3] = {
    WORD(PTR(lbl_91_data_6378)),
    WORD(0),
    WORD(PTR(fn_91_C3D4))
};

DATA_OBJECT char lbl_91_data_6318[] = "soKineticEnergyHolder<ftKineticEnergyStop, soTypeListNullType, soKineticEnergyInitInfo<3, 1>>";

DATA_OBJECT DataWord lbl_91_data_6378[0x2] = {
    WORD(PTR(lbl_91_data_6318)),
    WORD(0)
};

DATA_OBJECT char lbl_91_data_6380[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeListNullType>>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 2>";

DATA_OBJECT DataWord lbl_91_data_653C[0xD] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6570[0x2] = {
    WORD(PTR(lbl_91_data_6380)),
    WORD(PTR(lbl_91_data_653C))
};

DATA_OBJECT DataWord lbl_91_data_6578[0x3] = {
    WORD(PTR(lbl_91_data_6788)),
    WORD(0),
    WORD(PTR(fn_91_C2FC))
};

DATA_OBJECT char lbl_91_data_6584[] = "soInstancePool<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeListNullType>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 1>, soTypeListNullType, 2>";

DATA_OBJECT DataWord lbl_91_data_675C[0xB] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(lbl_91_data_6A18)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6788[0x2] = {
    WORD(PTR(lbl_91_data_6584)),
    WORD(PTR(lbl_91_data_675C))
};

DATA_OBJECT DataWord lbl_91_data_6790[0x3] = {
    WORD(PTR(lbl_91_data_682C)),
    WORD(0),
    WORD(PTR(fn_91_C29C))
};

DATA_OBJECT char lbl_91_data_679C[] = "soInstancePoolSub<soInstancePoolInfo<ftKineticEnergyController, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<2, 1>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_682C[0x1] = {
    WORD(PTR(lbl_91_data_679C)),
};

DATA_OBJECT DataWord lbl_91_data_682C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6834[0x3] = {
    WORD(PTR(lbl_91_data_68A4)),
    WORD(0),
    WORD(PTR(fn_91_C23C))
};

DATA_OBJECT char lbl_91_data_6840[] = "soKineticEnergyHolder<ftKineticEnergyController, soTypeListNullType, soKineticEnergyInitInfo<2, 1>>";

DATA_OBJECT DataWord lbl_91_data_68A4[0x1] = {
    WORD(PTR(lbl_91_data_6840)),
};

DATA_OBJECT DataWord lbl_91_data_68A4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_68AC[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeList<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeListNullType>>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 1>";

DATA_OBJECT DataWord lbl_91_data_69F4[0x9] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6A18[0x2] = {
    WORD(PTR(lbl_91_data_68AC)),
    WORD(PTR(lbl_91_data_69F4))
};

DATA_OBJECT DataWord lbl_91_data_6A20[0x3] = {
    WORD(PTR(lbl_91_data_6BAC)),
    WORD(0),
    WORD(PTR(fn_91_C16C))
};

DATA_OBJECT char lbl_91_data_6A2C[] = "soInstancePool<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeListNullType>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 0>, soTypeListNullType, 1>";

DATA_OBJECT DataWord lbl_91_data_6B90[0x7] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(lbl_91_data_6DB8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6BAC[0x1] = {
    WORD(PTR(lbl_91_data_6A2C)),
};

DATA_OBJECT DataWord lbl_91_data_6BAC_tail[0x1] = {
    WORD(PTR(lbl_91_data_6B90))
};

DATA_OBJECT DataWord lbl_91_data_6BB4[0x3] = {
    WORD(PTR(lbl_91_data_6C4C)),
    WORD(0),
    WORD(PTR(fn_91_C10C))
};

DATA_OBJECT char lbl_91_data_6BC0[] = "soInstancePoolSub<soInstancePoolInfo<ftKineticEnergyGravity, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<1, 1>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_6C4C[0x1] = {
    WORD(PTR(lbl_91_data_6BC0)),
};

DATA_OBJECT DataWord lbl_91_data_6C4C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6C54[0x3] = {
    WORD(PTR(lbl_91_data_6CC4)),
    WORD(0),
    WORD(PTR(fn_91_C0AC))
};

DATA_OBJECT char lbl_91_data_6C60[] = "soKineticEnergyHolder<ftKineticEnergyGravity, soTypeListNullType, soKineticEnergyInitInfo<1, 1>>";

DATA_OBJECT DataWord lbl_91_data_6CC4[0x1] = {
    WORD(PTR(lbl_91_data_6C60)),
};

DATA_OBJECT DataWord lbl_91_data_6CC4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char lbl_91_data_6CCC[] = "soLineInvertHierarchy<soTypeList<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeListNullType>, soInstancePool, soInstancePoolRoot, soTypeListNullType, 0>";

DATA_OBJECT DataWord lbl_91_data_6DA4[0x5] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6DB8[0x2] = {
    WORD(PTR(lbl_91_data_6CCC)),
    WORD(PTR(lbl_91_data_6DA4))
};

DATA_OBJECT DataWord lbl_91_data_6DC0[0x3] = {
    WORD(PTR(lbl_91_data_6E78)),
    WORD(0),
    WORD(PTR(fn_91_BF8C))
};

DATA_OBJECT char lbl_91_data_6DCC[] = "soInstancePool<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soInstancePoolRoot, soTypeListNullType, 0>";

DATA_OBJECT DataWord lbl_91_data_6E6C[0x3] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6E78[0x2] = {
    WORD(PTR(lbl_91_data_6DCC)),
    WORD(PTR(lbl_91_data_6E6C))
};

DATA_OBJECT DataWord lbl_91_data_6E80[0x3] = {
    WORD(PTR(lbl_91_data_6F18)),
    WORD(0),
    WORD(PTR(fn_91_BF2C))
};

DATA_OBJECT char lbl_91_data_6E8C[] = "soInstancePoolSub<soInstancePoolInfo<ftKineticEnergyMotion, 1, soKineticEnergyHolder, soKineticEnergyInitInfo<0, 1>>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_6F18[0x2] = {
    WORD(PTR(lbl_91_data_6E8C)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_6F20[0x3] = {
    WORD(PTR(lbl_91_data_6F8C)),
    WORD(0),
    WORD(PTR(fn_91_BECC))
};

DATA_OBJECT char lbl_91_data_6F2C[0x4] = {'s', 'o', 'K', 'i'};

DATA_OBJECT char lbl_91_data_6F2C_tail[0x5C] = {
    'n', 'e', 't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'H',
    'o', 'l', 'd', 'e', 'r', '<', 'f', 't', 'K', 'i', 'n', 'e',
    't', 'i', 'c', 'E', 'n', 'e', 'r', 'g', 'y', 'M', 'o', 't',
    'i', 'o', 'n', ',', ' ', 's', 'o', 'T', 'y', 'p', 'e', 'L',
    'i', 's', 't', 'N', 'u', 'l', 'l', 'T', 'y', 'p', 'e', ',',
    ' ', 's', 'o', 'K', 'i', 'n', 'e', 't', 'i', 'c', 'E', 'n',
    'e', 'r', 'g', 'y', 'I', 'n', 'i', 't', 'I', 'n', 'f', 'o',
    '<', '0', ',', ' ', '1', '>', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_6F8C[0x1] = {
    WORD(PTR(lbl_91_data_6F2C)),
};

DATA_OBJECT DataWord lbl_91_data_6F8C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT char name_wnMarioHugeFlame[] = "wnMarioHugeFlame";

DATA_OBJECT DataWord lbl_91_data_6FA8[0x23] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7034[0x1] = {
    WORD(PTR(name_wnMarioHugeFlame)),
};

DATA_OBJECT DataWord lbl_91_data_7034_tail[0x1] = {
    WORD(PTR(lbl_91_data_6FA8))
};

DATA_OBJECT char name_wnWeaponBuilder_MarioHugeFlame[] = "wnWeaponBuilder<wnMarioHugeFlameModuleAccesserBuildConfig>";

DATA_OBJECT DataWord lbl_91_data_7078[0x21] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_70FC[0x1] = {
    WORD(PTR(name_wnWeaponBuilder_MarioHugeFlame)),
};

DATA_OBJECT DataWord lbl_91_data_70FC_tail[0x1] = {
    WORD(PTR(lbl_91_data_7078))
};

DATA_OBJECT char name_wnMarioPump[] = "wnMarioPump";

DATA_OBJECT DataWord lbl_91_data_7110[0x23] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_719C[0x1] = {
    WORD(PTR(name_wnMarioPump)),
};

DATA_OBJECT DataWord lbl_91_data_719C_tail[0x1] = {
    WORD(PTR(lbl_91_data_7110))
};

DATA_OBJECT char name_wnWeaponBuilder_MarioPump[] = "wnWeaponBuilder<wnMarioPumpModuleAccesserBuildConfig>";

DATA_OBJECT DataWord lbl_91_data_71DC[0x21] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7260[0x2] = {
    WORD(PTR(name_wnWeaponBuilder_MarioPump)),
    WORD(PTR(lbl_91_data_71DC))
};

DATA_OBJECT char name_wnMarioMantle[] = "wnMarioMantle";

DATA_OBJECT DataWord lbl_91_data_7278[0x23] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7304[0x1] = {
    WORD(PTR(name_wnMarioMantle)),
};

DATA_OBJECT DataWord lbl_91_data_7304_tail[0x1] = {
    WORD(PTR(lbl_91_data_7278))
};

DATA_OBJECT char name_wnWeaponBuilder_MarioMantle[0x4] = {'w', 'n', 'W', 'e'};

DATA_OBJECT char name_wnWeaponBuilder_MarioMantle_tail[0x34] = {
    'a', 'p', 'o', 'n', 'B', 'u', 'i', 'l', 'd', 'e', 'r', '<',
    'w', 'n', 'M', 'a', 'r', 'i', 'o', 'M', 'a', 'n', 't', 'l',
    'e', 'M', 'o', 'd', 'u', 'l', 'e', 'A', 'c', 'c', 'e', 's',
    's', 'e', 'r', 'B', 'u', 'i', 'l', 'd', 'C', 'o', 'n', 'f',
    'i', 'g', '>', '\0'
};

DATA_OBJECT DataWord lbl_91_data_7344[0x21] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_73C8[0x2] = {
    WORD(PTR(name_wnWeaponBuilder_MarioMantle)),
    WORD(PTR(lbl_91_data_7344))
};

DATA_OBJECT char name_wnMarioFireball[] = "wnMarioFireball";

DATA_OBJECT DataWord lbl_91_data_73E0[0x23] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(PTR(lbl_91_data_7534)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_746C[0x1] = {
    WORD(PTR(name_wnMarioFireball)),
};

DATA_OBJECT DataWord lbl_91_data_746C_tail[0x1] = {
    WORD(PTR(lbl_91_data_73E0))
};

DATA_OBJECT char name_wnWeaponBuilder_MarioFireball[] = "wnWeaponBuilder<wnMarioFireballModuleAccesserBuildConfig>";

DATA_OBJECT DataWord lbl_91_data_74B0[0x21] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7534[0x1] = {
    WORD(PTR(name_wnWeaponBuilder_MarioFireball)),
};

DATA_OBJECT DataWord lbl_91_data_7534_tail[0x1] = {
    WORD(PTR(lbl_91_data_74B0))
};

DATA_OBJECT DataWord lbl_91_data_753C[0x1] = {
    WORD(PTR(lbl_91_data_75D0)),
};

DATA_OBJECT DataWord lbl_91_data_753C_tail[0x11] = {
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_27_15EF24)),
    WORD(PTR(fn_91_CD30)),
    WORD(PTR(fn_91_A68C)),
    WORD(PTR(fn_91_CD18)),
    WORD(PTR(fn_27_15E7CC)),
    WORD(PTR(fn_91_CC1C)),
    WORD(PTR(fn_91_CC18)),
    WORD(PTR(fn_27_8A378)),
    WORD(PTR(fn_27_8A3AC)),
    WORD(PTR(fn_27_8A3E0)),
    WORD(PTR(fn_27_8A498)),
    WORD(PTR(fn_91_CD0C)),
    WORD(PTR(fn_91_CD00)),
    WORD(PTR(fn_91_C50C)),
    WORD(PTR(fn_91_CC68))
};

DATA_OBJECT char name_ftKineticEnergyDamage[] = "ftKineticEnergyDamage";

DATA_OBJECT DataWord lbl_91_data_759C[0xD] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28FC)),
    WORD(0),
    WORD(PTR(lbl_91_data_765C)),
    WORD(0),
    WORD(PTR(lbl_91_data_7618)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_75D0[0x2] = {
    WORD(PTR(name_ftKineticEnergyDamage)),
    WORD(PTR(lbl_91_data_759C))
};

DATA_OBJECT char name_ftKineticEnergyStop[] = "ftKineticEnergyStop";

DATA_OBJECT DataWord lbl_91_data_75EC[0xB] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28FC)),
    WORD(0),
    WORD(PTR(lbl_91_data_765C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7618[0x2] = {
    WORD(PTR(name_ftKineticEnergyStop)),
    WORD(PTR(lbl_91_data_75EC))
};

DATA_OBJECT char name_soKineticEnergyNormal[] = "soKineticEnergyNormal";

DATA_OBJECT DataWord lbl_91_data_7638[0x9] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28FC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_765C[0x1] = {
    WORD(PTR(name_soKineticEnergyNormal)),
};

DATA_OBJECT DataWord lbl_91_data_765C_tail[0x1] = {
    WORD(PTR(lbl_91_data_7638))
};

DATA_OBJECT DataWord lbl_91_data_7664[0x7] = {
    WORD(PTR(lbl_91_data_76B4)),
    WORD(0),
    WORD(PTR(lbl_91_data_76B4)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_DD68)),
    WORD(PTR(fn_91_DDEC))
};

DATA_OBJECT char name_ftClassInfoImpl_54_ftMarioD[] = "ftClassInfoImpl<54, ftMarioD>";

DATA_OBJECT DataWord lbl_91_data_76A0[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_20)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_76B4[0x1] = {
    WORD(PTR(name_ftClassInfoImpl_54_ftMarioD)),
};

DATA_OBJECT DataWord lbl_91_data_76B4_tail[0x1] = {
    WORD(PTR(lbl_91_data_76A0))
};

DATA_OBJECT DataWord lbl_91_data_76BC[0x7] = {
    WORD(PTR(lbl_91_data_7708)),
    WORD(0),
    WORD(PTR(lbl_91_data_7708)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_DC8C)),
    WORD(PTR(fn_91_DEF0))
};

DATA_OBJECT char name_ftClassInfoImpl_0_ftMario[] = "ftClassInfoImpl<0, ftMario>";

DATA_OBJECT DataWord lbl_91_data_76F4[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_20)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7708[0x2] = {
    WORD(PTR(name_ftClassInfoImpl_0_ftMario)),
    WORD(PTR(lbl_91_data_76F4))
};

DATA_OBJECT DataWord lbl_91_data_7710[0x10] = {
    WORD(PTR(lbl_91_data_7780)),
    WORD(0),
    WORD(PTR(fn_91_E110)),
    WORD(PTR(fn_91_E0D0)),
    WORD(PTR(fn_91_E10C)),
    WORD(PTR(fn_91_E0D4)),
    WORD(PTR(fn_91_E108)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_E0FC)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_ftMarioStatusUniqProcessSpecialN[] = "ftMarioStatusUniqProcessSpecialN";

DATA_OBJECT DataWord lbl_91_data_7774[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7780[0x2] = {
    WORD(PTR(name_ftMarioStatusUniqProcessSpecialN)),
    WORD(PTR(lbl_91_data_7774))
};

DATA_OBJECT char name_ftStatusUniqProcess[] = "soStatusUniqProcess";

DATA_OBJECT DataWord lbl_91_data_779C[0x3] = {
    WORD(PTR(name_ftStatusUniqProcess)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_77A8[0x10] = {
    WORD(PTR(lbl_91_data_781C)),
    WORD(0),
    WORD(PTR(fn_91_E32C)),
    WORD(PTR(fn_91_E1B0)),
    WORD(PTR(fn_91_E10C)),
    WORD(PTR(fn_91_E150)),
    WORD(PTR(fn_91_E108)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_E0FC)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_ftMarioStatusUniqProcessSpecialLwShoot[] = "ftMarioStatusUniqProcessSpecialLwShoot";

DATA_OBJECT DataWord lbl_91_data_7810[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_781C[0x3] = {
    WORD(PTR(name_ftMarioStatusUniqProcessSpecialLwShoot)),
    WORD(PTR(lbl_91_data_7810)),
    WORD(0)
};

DATA_OBJECT char name_ftKineticEnergyGravity[] = "ftKineticEnergyGravity";

DATA_OBJECT DataWord lbl_91_data_7840[0x9] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28FC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7864[0x1] = {
    WORD(PTR(name_ftKineticEnergyGravity)),
};

DATA_OBJECT DataWord lbl_91_data_7864_tail[0x1] = {
    WORD(PTR(lbl_91_data_7840))
};

DATA_OBJECT DataWord lbl_91_data_786C[0x1] = {
    WORD(PTR(lbl_91_data_78DC)),
};

DATA_OBJECT DataWord lbl_91_data_786C_tail[0xF] = {
    WORD(0),
    WORD(PTR(fn_91_E81C)),
    WORD(PTR(fn_91_E3C4)),
    WORD(PTR(fn_91_E7FC)),
    WORD(PTR(fn_91_E61C)),
    WORD(PTR(fn_91_E108)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_E0FC)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_ftMarioStatusUniqProcessSpecialS[] = "ftMarioStatusUniqProcessSpecialS";

DATA_OBJECT DataWord lbl_91_data_78D0[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_78DC[0x3] = {
    WORD(PTR(name_ftMarioStatusUniqProcessSpecialS)),
    WORD(PTR(lbl_91_data_78D0)),
    WORD(0)
};

DATA_OBJECT char name_MarioMantle_resource[] = "MarioMantle";

DATA_OBJECT DataWord lbl_91_data_78F4[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_78F8[0x9B] = {
    WORD(PTR(lbl_91_data_7304)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_7C00)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_104A8)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_7304)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_104F0)),
    WORD(PTR(fn_91_105D8)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_10568)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_103D4))
};

DATA_OBJECT DataWord lbl_91_data_7B64[0x9B] = {
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_F9D4)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_10490)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_73C8)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_10498)),
    WORD(PTR(fn_91_104A0)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_10568)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_103D4))
};

DATA_OBJECT DataWord lbl_91_data_7DD0[0x14] = {
    WORD(PTR(lbl_91_data_7E50)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_FD68)),
    WORD(PTR(fn_91_10174)),
    WORD(PTR(fn_91_10170)),
    WORD(PTR(fn_91_1016C)),
    WORD(PTR(fn_91_10168)),
    WORD(PTR(fn_91_10160)),
    WORD(PTR(fn_91_101A8)),
    WORD(PTR(fn_91_101A0)),
    WORD(PTR(fn_91_10198)),
    WORD(PTR(fn_91_10190)),
    WORD(PTR(fn_91_10188)),
    WORD(PTR(fn_91_10120)),
    WORD(PTR(fn_91_10154)),
    WORD(PTR(fn_91_10148)),
    WORD(PTR(fn_91_10140)),
    WORD(PTR(fn_91_10134)),
    WORD(PTR(fn_91_1012C))
};

DATA_OBJECT char name_soParamCustomizeModuleImpl[] = "soParamCustomizeModuleImpl";

DATA_OBJECT DataWord lbl_91_data_7E3C[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_7E7C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7E50[0x2] = {
    WORD(PTR(name_soParamCustomizeModuleImpl)),
    WORD(PTR(lbl_91_data_7E3C))
};

DATA_OBJECT char name_soParamCustomizeModule[] = "soParamCustomizeModule";

DATA_OBJECT DataWord lbl_91_data_7E70[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7E7C[0x1] = {
    WORD(PTR(name_soParamCustomizeModule)),
};

DATA_OBJECT DataWord lbl_91_data_7E7C_tail[0x1] = {
    WORD(PTR(lbl_91_data_7E70))
};

DATA_OBJECT DataWord lbl_91_data_7E84[0xF] = {
    WORD(PTR(lbl_91_data_7EF4)),
    WORD(0),
    WORD(PTR(fn_91_101B8)),
    WORD(PTR(fn_91_10244)),
    WORD(PTR(lbl_91_data_7EF4)),
    WORD(0xFFFFFFFC),
    WORD(PTR(fn_91_10488)),
    WORD(PTR(fn_91_10480)),
    WORD(PTR(fn_91_10240)),
    WORD(PTR(fn_91_10238)),
    WORD(PTR(fn_91_10230)),
    WORD(PTR(fn_91_10228)),
    WORD(PTR(fn_91_10220)),
    WORD(PTR(fn_91_1021C)),
    WORD(PTR(fn_91_10214))
};

DATA_OBJECT char name_soArticleMediatorNull[] = "soArticleMediatorNull";

DATA_OBJECT DataWord lbl_91_data_7ED8[0x7] = {
    WORD(PTR(lbl_91_data_2D58)),
    WORD(0x00000004),
    WORD(PTR(lbl_91_data_2D84)),
    WORD(0),
    WORD(PTR(lbl_91_data_2D2C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7EF4[0x1] = {
    WORD(PTR(name_soArticleMediatorNull)),
};

DATA_OBJECT DataWord lbl_91_data_7EF4_tail[0x1] = {
    WORD(PTR(lbl_91_data_7ED8))
};

DATA_OBJECT DataWord lbl_91_data_7EFC[0xB] = {
    WORD(PTR(lbl_91_data_7F48)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_FBD8)),
    WORD(PTR(fn_91_10278)),
    WORD(PTR(fn_91_10270)),
    WORD(PTR(fn_91_10268)),
    WORD(PTR(fn_91_10264)),
    WORD(PTR(fn_91_1025C)),
    WORD(PTR(fn_91_10254)),
    WORD(PTR(fn_91_10250))
};

DATA_OBJECT char name_soTeamImpl[] = "soTeamImpl";

DATA_OBJECT DataWord lbl_91_data_7F34[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_7FF8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7F48[0x2] = {
    WORD(PTR(name_soTeamImpl)),
    WORD(PTR(lbl_91_data_7F34))
};

DATA_OBJECT DataWord lbl_91_data_7F50[0x17] = {
    WORD(PTR(lbl_91_data_7FDC)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_FD0C)),
    WORD(PTR(fn_91_10338)),
    WORD(PTR(fn_91_10330)),
    WORD(PTR(fn_91_10328)),
    WORD(PTR(fn_91_10320)),
    WORD(PTR(fn_91_10318)),
    WORD(PTR(fn_91_10310)),
    WORD(PTR(fn_91_10308)),
    WORD(PTR(fn_91_10300)),
    WORD(PTR(fn_91_102F8)),
    WORD(PTR(fn_91_102F0)),
    WORD(PTR(fn_91_102E8)),
    WORD(PTR(fn_91_102E0)),
    WORD(PTR(fn_91_10290)),
    WORD(PTR(fn_91_102D8)),
    WORD(PTR(fn_91_102C8)),
    WORD(PTR(fn_91_102B8)),
    WORD(PTR(fn_91_102A8)),
    WORD(PTR(fn_91_10298)),
    WORD(PTR(fn_91_10280))
};

DATA_OBJECT char name_soResourceIdAccesserImpl[] = "soResourceIdAccesserImpl";

DATA_OBJECT DataWord lbl_91_data_7FC8[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_32EC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7FDC[0x1] = {
    WORD(PTR(name_soResourceIdAccesserImpl)),
};

DATA_OBJECT DataWord lbl_91_data_7FDC_tail[0x1] = {
    WORD(PTR(lbl_91_data_7FC8))
};

DATA_OBJECT char name_soTeam[] = "soTeam";

DATA_OBJECT DataWord lbl_91_data_7FEC[0x3] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_7FF8[0x2] = {
    WORD(PTR(name_soTeam)),
    WORD(PTR(lbl_91_data_7FEC))
};

DATA_OBJECT DataWord lbl_91_data_8000[0xE] = {
    WORD(PTR(lbl_91_data_804C)),
    WORD(0),
    WORD(PTR(fn_91_100C0)),
    WORD(PTR(fn_91_103D0)),
    WORD(PTR(fn_91_103AC)),
    WORD(PTR(fn_91_10388)),
    WORD(PTR(fn_91_10380)),
    WORD(PTR(fn_91_10364)),
    WORD(PTR(fn_91_10348)),
    WORD(PTR(fn_91_10360)),
    WORD(PTR(fn_91_1035C)),
    WORD(PTR(fn_91_10358)),
    WORD(PTR(fn_91_10354)),
    WORD(PTR(fn_91_10350))
};

DATA_OBJECT char name_IpNull[] = "IpNull";

DATA_OBJECT DataWord lbl_91_data_8040[0x3] = {
    WORD(PTR(lbl_91_data_8094)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_804C[0x1] = {
    WORD(PTR(name_IpNull)),
};

DATA_OBJECT DataWord lbl_91_data_804C_tail[0x1] = {
    WORD(PTR(lbl_91_data_8040))
};

DATA_OBJECT DataWord lbl_91_data_8054[0x1] = {
    WORD(PTR(lbl_91_data_8094)),
};

DATA_OBJECT DataWord lbl_91_data_8054_tail[0xD] = {
    WORD(0),
    WORD(PTR(fn_91_10080)),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(PTR(fn_91_10348)),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0),
    WORD(0)
};

DATA_OBJECT char name_Input[] = "Input";

DATA_OBJECT DataWord lbl_91_data_8094[0x3] = {
    WORD(PTR(name_Input)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT char name_MarioPump_resource[] = "MarioPump";

DATA_OBJECT DataWord lbl_91_data_80AC[0x1] = {
    WORD(0xFFFFFFFF)
};

DATA_OBJECT DataWord lbl_91_data_80B0[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_80B4[0x9B] = {
    WORD(PTR(lbl_91_data_719C)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_6DE0)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_142AC)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_719C)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_142B4)),
    WORD(PTR(fn_91_142C4)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_142BC)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_14190))
};

DATA_OBJECT DataWord lbl_91_data_8320[0x9B] = {
    WORD(PTR(lbl_91_data_7260)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_11E50)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_14294)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_7260)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_1429C)),
    WORD(PTR(fn_91_142A4)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_142BC)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_14190))
};

DATA_OBJECT DataWord lbl_91_data_858C[0xF] = {
    WORD(PTR(lbl_91_data_8704)),
    WORD(0),
    WORD(PTR(fn_91_1242C)),
    WORD(PTR(fn_91_13550)),
    WORD(PTR(lbl_91_data_8704)),
    WORD(0xFFFFFFFC),
    WORD(PTR(fn_91_1428C)),
    WORD(PTR(fn_91_14284)),
    WORD(PTR(fn_91_140C4)),
    WORD(PTR(fn_91_13968)),
    WORD(PTR(fn_91_13B58)),
    WORD(PTR(fn_91_13D68)),
    WORD(PTR(fn_91_14124)),
    WORD(PTR(fn_91_1412C)),
    WORD(PTR(fn_91_13EEC))
};

DATA_OBJECT char name_soArticleMediatorImpl_MarioPumpWaterArticles[] = "soArticleMediatorImpl<soTypeList<soInstancePoolInfo<wnMarioPumpWater, 12, wnInstanceHolder, soIntToType<0>>, soTypeListNullType>, soTypeList<soArticleMediatorAssignmentInfo<wnMarioPump, soArticleMediatorAssignmentNull>, soTypeListNullType>, soKindInfoGeneric<2, 2>, soTypeListNullType>";

DATA_OBJECT DataWord lbl_91_data_86E8[0x7] = {
    WORD(PTR(lbl_91_data_2D58)),
    WORD(0x00000004),
    WORD(PTR(lbl_91_data_2D84)),
    WORD(0),
    WORD(PTR(lbl_91_data_2D2C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8704[0x1] = {
    WORD(PTR(name_soArticleMediatorImpl_MarioPumpWaterArticles)),
};

DATA_OBJECT DataWord lbl_91_data_8704_tail[0x1] = {
    WORD(PTR(lbl_91_data_86E8))
};

DATA_OBJECT DataWord lbl_91_data_870C[0x3] = {
    WORD(PTR(lbl_91_data_87E8)),
    WORD(0),
    WORD(PTR(fn_91_1249C))
};

DATA_OBJECT char name_soLineHierarchy_MarioPumpWaterArticles[] = "soLineHierarchy<soTypeList<soInstancePoolInfo<wnMarioPumpWater, 12, wnInstanceHolder, soIntToType<0>>, soTypeListNullType>, soInstancePool, soInstancePoolRoot, soKindInfoGeneric<2, 2>, 0>";

DATA_OBJECT DataWord lbl_91_data_87D4[0x5] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(PTR(lbl_91_data_8894)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_87E8[0x2] = {
    WORD(PTR(name_soLineHierarchy_MarioPumpWaterArticles)),
    WORD(PTR(lbl_91_data_87D4))
};

DATA_OBJECT DataWord lbl_91_data_87F0[0x3] = {
    WORD(PTR(lbl_91_data_8894)),
    WORD(0),
    WORD(PTR(fn_91_12500))
};

DATA_OBJECT char name_soInstancePool_MarioPumpWaterArticles[] = "soInstancePool<soInstancePoolInfo<wnMarioPumpWater, 12, wnInstanceHolder, soIntToType<0>>, soInstancePoolRoot, soKindInfoGeneric<2, 2>, 0>";

DATA_OBJECT DataWord lbl_91_data_8888[0x3] = {
    WORD(PTR(lbl_91_data_2930)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8894[0x1] = {
    WORD(PTR(name_soInstancePool_MarioPumpWaterArticles)),
};

DATA_OBJECT DataWord lbl_91_data_8894_tail[0x1] = {
    WORD(PTR(lbl_91_data_8888))
};

DATA_OBJECT DataWord lbl_91_data_889C[0x3] = {
    WORD(PTR(lbl_91_data_8920)),
    WORD(0),
    WORD(PTR(fn_91_12560))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_12[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 12, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8920[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_12)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8928[0x3] = {
    WORD(PTR(lbl_91_data_89AC)),
    WORD(0),
    WORD(PTR(fn_91_129B8))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_11[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 11, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_89AC[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_11)),
};

DATA_OBJECT DataWord lbl_91_data_89AC_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_89B4[0x3] = {
    WORD(PTR(lbl_91_data_8A38)),
    WORD(0),
    WORD(PTR(fn_91_12A28))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_10[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 10, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8A38[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_10)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8A40[0x3] = {
    WORD(PTR(lbl_91_data_8AC4)),
    WORD(0),
    WORD(PTR(fn_91_12A98))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_9[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 9, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8AC4[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_9)),
};

DATA_OBJECT DataWord lbl_91_data_8AC4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8ACC[0x3] = {
    WORD(PTR(lbl_91_data_8B50)),
    WORD(0),
    WORD(PTR(fn_91_12B08))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_8[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 8, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8B50[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_8)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8B58[0x3] = {
    WORD(PTR(lbl_91_data_8BDC)),
    WORD(0),
    WORD(PTR(fn_91_12B78))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_7[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 7, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8BDC[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_7)),
};

DATA_OBJECT DataWord lbl_91_data_8BDC_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8BE4[0x3] = {
    WORD(PTR(lbl_91_data_8C68)),
    WORD(0),
    WORD(PTR(fn_91_12BE8))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_6[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 6, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8C68[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_6)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8C70[0x3] = {
    WORD(PTR(lbl_91_data_8CF4)),
    WORD(0),
    WORD(PTR(fn_91_12C58))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_5[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 5, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8CF4[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_5)),
};

DATA_OBJECT DataWord lbl_91_data_8CF4_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8CFC[0x3] = {
    WORD(PTR(lbl_91_data_8D80)),
    WORD(0),
    WORD(PTR(fn_91_12CC4))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_4[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 4, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8D80[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_4)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8D88[0x3] = {
    WORD(PTR(lbl_91_data_8E0C)),
    WORD(0),
    WORD(PTR(fn_91_12D30))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_3[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 3, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8E0C[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_3)),
};

DATA_OBJECT DataWord lbl_91_data_8E0C_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8E14[0x3] = {
    WORD(PTR(lbl_91_data_8E98)),
    WORD(0),
    WORD(PTR(fn_91_12D9C))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_2[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 2, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8E98[0x2] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_2)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8EA0[0x3] = {
    WORD(PTR(lbl_91_data_8F24)),
    WORD(0),
    WORD(PTR(fn_91_12E08))
};

DATA_OBJECT char name_soInstancePoolSub_MarioPumpWater_1[] = "soInstancePoolSub<soInstancePoolInfo<wnMarioPumpWater, 1, wnInstanceHolder, soIntToType<0>>, soKindInfoGeneric<2, 2>>";

DATA_OBJECT DataWord lbl_91_data_8F24[0x1] = {
    WORD(PTR(name_soInstancePoolSub_MarioPumpWater_1)),
};

DATA_OBJECT DataWord lbl_91_data_8F24_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8F2C[0x3] = {
    WORD(PTR(lbl_91_data_8F84)),
    WORD(0),
    WORD(PTR(fn_91_7378))
};

DATA_OBJECT char name_wnInstanceHolder_MarioPumpWater[] = "wnInstanceHolder<wnMarioPumpWater, soKindInfoGeneric<2, 2>, soIntToType<0>>";

DATA_OBJECT DataWord lbl_91_data_8F84[0x1] = {
    WORD(PTR(name_wnInstanceHolder_MarioPumpWater)),
};

DATA_OBJECT DataWord lbl_91_data_8F84_tail[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8F8C[0x9] = {
    WORD(PTR(lbl_91_data_8FE8)),
    WORD(0),
    WORD(PTR(lbl_91_data_8FE8)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_130B8)),
    WORD(PTR(fn_91_14138)),
    WORD(PTR(fn_91_14158)),
    WORD(PTR(fn_91_14178))
};

DATA_OBJECT char name_wnMarioPumpParamAccesser[] = "wnMarioPumpParamAccesser";

DATA_OBJECT DataWord lbl_91_data_8FCC[0x7] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_9034)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_8FE8[0x2] = {
    WORD(PTR(name_wnMarioPumpParamAccesser)),
    WORD(PTR(lbl_91_data_8FCC))
};

DATA_OBJECT char name_wnExtendParamAccesser_MarioPump[] = "wnExtendParamAccesser<3999, 5, 23999, 0, 0, 0>";

DATA_OBJECT DataWord lbl_91_data_9020[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9034[0x1] = {
    WORD(PTR(name_wnExtendParamAccesser_MarioPump)),
};

DATA_OBJECT DataWord lbl_91_data_9034_tail[0x1] = {
    WORD(PTR(lbl_91_data_9020))
};

DATA_OBJECT DataWord jumptable_91_data_903C[0x11] = {
    WORD(PTR_ADD(fn_91_13550, 0x3C)),
    WORD(PTR_ADD(fn_91_13550, 0x278)),
    WORD(PTR_ADD(fn_91_13550, 0x290)),
    WORD(PTR_ADD(fn_91_13550, 0x2A8)),
    WORD(PTR_ADD(fn_91_13550, 0x2C0)),
    WORD(PTR_ADD(fn_91_13550, 0x2D8)),
    WORD(PTR_ADD(fn_91_13550, 0x2F0)),
    WORD(PTR_ADD(fn_91_13550, 0x308)),
    WORD(PTR_ADD(fn_91_13550, 0x320)),
    WORD(PTR_ADD(fn_91_13550, 0x338)),
    WORD(PTR_ADD(fn_91_13550, 0x350)),
    WORD(PTR_ADD(fn_91_13550, 0x368)),
    WORD(PTR_ADD(fn_91_13550, 0x380)),
    WORD(PTR_ADD(fn_91_13550, 0x398)),
    WORD(PTR_ADD(fn_91_13550, 0x3B0)),
    WORD(PTR_ADD(fn_91_13550, 0x3C8)),
    WORD(PTR_ADD(fn_91_13550, 0x3E0))
};

DATA_OBJECT DataWord jumptable_91_data_9080[0x11] = {
    WORD(PTR_ADD(fn_91_13968, 0x38)),
    WORD(PTR_ADD(fn_91_13968, 0x94)),
    WORD(PTR_ADD(fn_91_13968, 0xA8)),
    WORD(PTR_ADD(fn_91_13968, 0xBC)),
    WORD(PTR_ADD(fn_91_13968, 0xD0)),
    WORD(PTR_ADD(fn_91_13968, 0xE4)),
    WORD(PTR_ADD(fn_91_13968, 0xF8)),
    WORD(PTR_ADD(fn_91_13968, 0x10C)),
    WORD(PTR_ADD(fn_91_13968, 0x120)),
    WORD(PTR_ADD(fn_91_13968, 0x134)),
    WORD(PTR_ADD(fn_91_13968, 0x148)),
    WORD(PTR_ADD(fn_91_13968, 0x15C)),
    WORD(PTR_ADD(fn_91_13968, 0x170)),
    WORD(PTR_ADD(fn_91_13968, 0x184)),
    WORD(PTR_ADD(fn_91_13968, 0x198)),
    WORD(PTR_ADD(fn_91_13968, 0x1AC)),
    WORD(PTR_ADD(fn_91_13968, 0x1C0))
};

DATA_OBJECT DataWord jumptable_91_data_90C4[0x11] = {
    WORD(PTR_ADD(fn_91_13B58, 0x38)),
    WORD(PTR_ADD(fn_91_13B58, 0xB4)),
    WORD(PTR_ADD(fn_91_13B58, 0xC8)),
    WORD(PTR_ADD(fn_91_13B58, 0xDC)),
    WORD(PTR_ADD(fn_91_13B58, 0xF0)),
    WORD(PTR_ADD(fn_91_13B58, 0x104)),
    WORD(PTR_ADD(fn_91_13B58, 0x118)),
    WORD(PTR_ADD(fn_91_13B58, 0x12C)),
    WORD(PTR_ADD(fn_91_13B58, 0x140)),
    WORD(PTR_ADD(fn_91_13B58, 0x154)),
    WORD(PTR_ADD(fn_91_13B58, 0x168)),
    WORD(PTR_ADD(fn_91_13B58, 0x17C)),
    WORD(PTR_ADD(fn_91_13B58, 0x190)),
    WORD(PTR_ADD(fn_91_13B58, 0x1A4)),
    WORD(PTR_ADD(fn_91_13B58, 0x1B8)),
    WORD(PTR_ADD(fn_91_13B58, 0x1CC)),
    WORD(PTR_ADD(fn_91_13B58, 0x1E0))
};

DATA_OBJECT DataWord jumptable_91_data_9108[0x11] = {
    WORD(PTR_ADD(fn_91_13D68, 0x24)),
    WORD(PTR_ADD(fn_91_13D68, 0x38)),
    WORD(PTR_ADD(fn_91_13D68, 0x4C)),
    WORD(PTR_ADD(fn_91_13D68, 0x60)),
    WORD(PTR_ADD(fn_91_13D68, 0x74)),
    WORD(PTR_ADD(fn_91_13D68, 0x88)),
    WORD(PTR_ADD(fn_91_13D68, 0x9C)),
    WORD(PTR_ADD(fn_91_13D68, 0xB0)),
    WORD(PTR_ADD(fn_91_13D68, 0xC4)),
    WORD(PTR_ADD(fn_91_13D68, 0xD8)),
    WORD(PTR_ADD(fn_91_13D68, 0xEC)),
    WORD(PTR_ADD(fn_91_13D68, 0x100)),
    WORD(PTR_ADD(fn_91_13D68, 0x114)),
    WORD(PTR_ADD(fn_91_13D68, 0x128)),
    WORD(PTR_ADD(fn_91_13D68, 0x13C)),
    WORD(PTR_ADD(fn_91_13D68, 0x150)),
    WORD(PTR_ADD(fn_91_13D68, 0x164))
};

DATA_OBJECT DataWord jumptable_91_data_914C[0x11] = {
    WORD(PTR_ADD(fn_91_13EEC, 0x48)),
    WORD(PTR_ADD(fn_91_13EEC, 0x80)),
    WORD(PTR_ADD(fn_91_13EEC, 0x94)),
    WORD(PTR_ADD(fn_91_13EEC, 0xA8)),
    WORD(PTR_ADD(fn_91_13EEC, 0xBC)),
    WORD(PTR_ADD(fn_91_13EEC, 0xD0)),
    WORD(PTR_ADD(fn_91_13EEC, 0xE4)),
    WORD(PTR_ADD(fn_91_13EEC, 0xF8)),
    WORD(PTR_ADD(fn_91_13EEC, 0x10C)),
    WORD(PTR_ADD(fn_91_13EEC, 0x120)),
    WORD(PTR_ADD(fn_91_13EEC, 0x134)),
    WORD(PTR_ADD(fn_91_13EEC, 0x148)),
    WORD(PTR_ADD(fn_91_13EEC, 0x15C)),
    WORD(PTR_ADD(fn_91_13EEC, 0x170)),
    WORD(PTR_ADD(fn_91_13EEC, 0x184)),
    WORD(PTR_ADD(fn_91_13EEC, 0x198)),
    WORD(PTR_ADD(fn_91_13EEC, 0x1AC))
};

DATA_OBJECT char name_wnMarioPumpWater[] = "wnMarioPumpWater";

DATA_OBJECT DataWord lbl_91_data_91A4[0x23] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9230[0x2] = {
    WORD(PTR(name_wnMarioPumpWater)),
    WORD(PTR(lbl_91_data_91A4))
};

DATA_OBJECT char name_wnWeaponBuilder_MarioPumpWater[] = "wnWeaponBuilder<wnMarioPumpWaterModuleAccesserBuildConfig>";

DATA_OBJECT DataWord lbl_91_data_9274[0x21] = {
    WORD(PTR(lbl_91_data_2CC4)),
    WORD(0x00000090),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_2C90)),
    WORD(0x00000088),
    WORD(PTR(lbl_91_data_30A4)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_306C)),
    WORD(0x0000007C),
    WORD(PTR(lbl_91_data_3110)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_30D8)),
    WORD(0x00000070),
    WORD(PTR(lbl_91_data_2E7C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_2E4C)),
    WORD(0x00000064),
    WORD(PTR(lbl_91_data_342C)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_33FC)),
    WORD(0x00000054),
    WORD(PTR(lbl_91_data_3488)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_3458)),
    WORD(0x00000048),
    WORD(PTR(lbl_91_data_34D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_33D4)),
    WORD(0),
    WORD(PTR(lbl_91_data_28A4)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_92F8[0x2] = {
    WORD(PTR(name_wnWeaponBuilder_MarioPumpWater)),
    WORD(PTR(lbl_91_data_9274))
};

DATA_OBJECT DataWord lbl_91_data_9300[0x10] = {
    WORD(PTR(lbl_91_data_9370)),
    WORD(0),
    WORD(PTR(fn_91_14494)),
    WORD(PTR(fn_91_E154)),
    WORD(PTR(fn_91_E10C)),
    WORD(PTR(fn_91_142CC)),
    WORD(PTR(fn_91_14434)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_E0FC)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_wnMarioPumpStatusUniqProcessShoot[] = "wnMarioPumpStatusUniqProcessShoot";

DATA_OBJECT DataWord lbl_91_data_9364[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9370[0x2] = {
    WORD(PTR(name_wnMarioPumpStatusUniqProcessShoot)),
    WORD(PTR(lbl_91_data_9364))
};

DATA_OBJECT char name_MarioPumpWater_resource[] = "MarioPumpWater";

DATA_OBJECT DataWord lbl_91_data_9388[0x1] = {
    WORD(0xFFFFFFFF)
};

DATA_OBJECT DataWord lbl_91_data_938C[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9390[0x9B] = {
    WORD(PTR(lbl_91_data_9230)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_125D0)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_16C58)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_91_16914)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_16C60)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_9230)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_16C68)),
    WORD(PTR(fn_91_16C78)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_16C70)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_91_16A08)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_91_16A20)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_16B94))
};

DATA_OBJECT DataWord lbl_91_data_95FC[0x9B] = {
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_15D54)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_16C40)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_92F8)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_16C48)),
    WORD(PTR(fn_91_16C50)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_16C70)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_16B94))
};

DATA_OBJECT DataWord lbl_91_data_9868[0x9] = {
    WORD(PTR(lbl_91_data_98C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_98C8)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_164B4)),
    WORD(PTR(fn_91_16B3C)),
    WORD(PTR(fn_91_16B5C)),
    WORD(PTR(fn_91_16B7C))
};

DATA_OBJECT char name_wnMarioPumpWaterParamAccesser[] = "wnMarioPumpWaterParamAccesser";

DATA_OBJECT DataWord lbl_91_data_98AC[0x7] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_9914)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_98C8[0x2] = {
    WORD(PTR(name_wnMarioPumpWaterParamAccesser)),
    WORD(PTR(lbl_91_data_98AC))
};

DATA_OBJECT char name_wnExtendParamAccesser_MarioPumpWater[] = "wnExtendParamAccesser<3999, 6, 23999, 2, 0, 0>";

DATA_OBJECT DataWord lbl_91_data_9900[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9914[0x1] = {
    WORD(PTR(name_wnExtendParamAccesser_MarioPumpWater)),
};

DATA_OBJECT DataWord lbl_91_data_9914_tail[0x1] = {
    WORD(PTR(lbl_91_data_9900))
};

DATA_OBJECT DataWord lbl_91_data_991C[0xB] = {
    WORD(PTR(lbl_91_data_996C)),
    WORD(0),
    WORD(PTR(fn_91_16B38)),
    WORD(PTR(fn_91_16B2C)),
    WORD(PTR(fn_91_16B30)),
    WORD(PTR(fn_91_16B34)),
    WORD(PTR(fn_91_16B28)),
    WORD(PTR(fn_91_16B24)),
    WORD(PTR(fn_91_16B20)),
    WORD(PTR(fn_91_16B1C)),
    WORD(PTR(fn_91_16B14))
};

DATA_OBJECT char name_soKineticMediatorNull[] = "soKineticMediatorNull";

DATA_OBJECT DataWord lbl_91_data_9960[0x3] = {
    WORD(PTR(lbl_91_data_2C04)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_996C[0x1] = {
    WORD(PTR(name_soKineticMediatorNull)),
};

DATA_OBJECT DataWord lbl_91_data_996C_tail[0x1] = {
    WORD(PTR(lbl_91_data_9960))
};

DATA_OBJECT char name_wnKineticEnergyNormal[] = "wnKineticEnergyNormal";

DATA_OBJECT DataWord lbl_91_data_998C[0xB] = {
    WORD(PTR(lbl_91_data_2914)),
    WORD(0x00000006),
    WORD(PTR(lbl_91_data_2B8C)),
    WORD(0x00000005),
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28FC)),
    WORD(0),
    WORD(PTR(lbl_91_data_765C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_99B8[0x2] = {
    WORD(PTR(name_wnKineticEnergyNormal)),
    WORD(PTR(lbl_91_data_998C))
};

DATA_OBJECT DataWord lbl_91_data_99C0[0x10] = {
    WORD(PTR(lbl_91_data_9A38)),
    WORD(0),
    WORD(PTR(fn_91_16D54)),
    WORD(PTR(fn_91_E154)),
    WORD(PTR(fn_91_E10C)),
    WORD(PTR(fn_91_E150)),
    WORD(PTR(fn_91_E108)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_16C80)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_wnMarioPumpWaterStatusUniqProcessRegular[] = "wnMarioPumpWaterStatusUniqProcessRegular";

DATA_OBJECT DataWord lbl_91_data_9A2C[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9A38[0x2] = {
    WORD(PTR(name_wnMarioPumpWaterStatusUniqProcessRegular)),
    WORD(PTR(lbl_91_data_9A2C))
};

DATA_OBJECT char name_MarioHugeFlame_resource[] = "MarioHugeFlame";

DATA_OBJECT DataWord lbl_91_data_9A50[0x1] = {
    WORD(0xFFFFFFFF)
};

DATA_OBJECT DataWord lbl_91_data_9A54[0x1] = {
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9A58[0x9B] = {
    WORD(PTR(lbl_91_data_7034)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_5D04)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_19060)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_19068)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_7034)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_19070)),
    WORD(PTR(fn_91_19080)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_19078)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_91_18F3C)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_18F9C))
};

DATA_OBJECT DataWord lbl_91_data_9CC4[0x9B] = {
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0),
    WORD(PTR(processDefault__6gfTaskFv)),
    WORD(PTR(processBegin__6gfTaskFv)),
    WORD(PTR(fn_27_4A30)),
    WORD(PTR(fn_27_1D9FF8)),
    WORD(PTR(fn_27_53B8)),
    WORD(PTR(fn_27_53BC)),
    WORD(PTR(fn_27_1DA030)),
    WORD(PTR(fn_27_581C)),
    WORD(PTR(fn_27_5A78)),
    WORD(PTR(fn_27_5C04)),
    WORD(PTR(fn_27_1DA034)),
    WORD(PTR(processCamera__6gfTaskFv)),
    WORD(PTR(fn_27_1DA038)),
    WORD(PTR(processEffect__6gfTaskFv)),
    WORD(PTR(fn_91_A398)),
    WORD(PTR(fn_27_60C8)),
    WORD(PTR(fn_27_60D4)),
    WORD(PTR(renderOpa__6gfTaskFv)),
    WORD(PTR(renderXlu__6gfTaskFv)),
    WORD(PTR(fn_27_60CC)),
    WORD(PTR(fn_27_60D0)),
    WORD(PTR(init__6gfTaskFv)),
    WORD(PTR(fn_91_185F4)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFFC0),
    WORD(PTR(fn_91_19048)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFFB8),
    WORD(PTR(fn_91_A36C)),
    WORD(PTR(fn_91_104B8)),
    WORD(PTR(fn_91_104B0)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFFAC),
    WORD(PTR(fn_91_A380)),
    WORD(PTR(fn_91_104C0)),
    WORD(PTR(fn_27_1D9DF4)),
    WORD(PTR(fn_27_5538)),
    WORD(PTR(fn_91_FFFC)),
    WORD(PTR(fn_27_6764)),
    WORD(PTR(fn_91_10118)),
    WORD(PTR(fn_91_10110)),
    WORD(PTR(fn_91_A0AC)),
    WORD(PTR(fn_91_FFF4)),
    WORD(PTR(fn_27_492C)),
    WORD(PTR(fn_91_A394)),
    WORD(PTR(fn_91_FFEC)),
    WORD(PTR(fn_27_61A4)),
    WORD(PTR(fn_91_FFD0)),
    WORD(PTR(fn_27_1DA24C)),
    WORD(PTR(fn_27_1DB0F0)),
    WORD(PTR(fn_27_6654)),
    WORD(PTR(fn_27_6678)),
    WORD(PTR(fn_27_669C)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFF9C),
    WORD(PTR(fn_91_A39C)),
    WORD(PTR(fn_91_104C8)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFF90),
    WORD(PTR(fn_91_A3C4)),
    WORD(PTR(fn_91_104D8)),
    WORD(PTR(fn_91_104D0)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFF84),
    WORD(PTR(fn_91_A3E0)),
    WORD(PTR(fn_91_104E8)),
    WORD(PTR(fn_91_104E0)),
    WORD(PTR(fn_91_10100)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFF78),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(lbl_91_data_70FC)),
    WORD(0xFFFFFF70),
    WORD(PTR(fn_91_19050)),
    WORD(PTR(fn_91_19058)),
    WORD(PTR(fn_91_105D0)),
    WORD(PTR(fn_91_105C8)),
    WORD(PTR(fn_91_105C0)),
    WORD(PTR(fn_91_105B8)),
    WORD(PTR(fn_91_105B0)),
    WORD(PTR(fn_91_105A8)),
    WORD(PTR(fn_91_105A0)),
    WORD(PTR(fn_91_10598)),
    WORD(PTR(fn_91_10590)),
    WORD(PTR(fn_91_10588)),
    WORD(PTR(fn_91_10580)),
    WORD(PTR(fn_91_10108)),
    WORD(PTR(fn_91_10578)),
    WORD(PTR(fn_91_10570)),
    WORD(PTR(fn_91_19078)),
    WORD(PTR(fn_91_10560)),
    WORD(PTR(fn_91_10558)),
    WORD(PTR(fn_91_10550)),
    WORD(PTR(fn_91_10548)),
    WORD(PTR(fn_91_10540)),
    WORD(PTR(fn_91_10538)),
    WORD(PTR(fn_91_10530)),
    WORD(PTR(fn_91_10528)),
    WORD(PTR(fn_91_10520)),
    WORD(PTR(fn_91_10518)),
    WORD(PTR(fn_91_10510)),
    WORD(PTR(fn_91_10508)),
    WORD(PTR(fn_91_10104)),
    WORD(PTR(fn_91_10500)),
    WORD(PTR(fn_91_104F8)),
    WORD(PTR(fn_27_1D90D4)),
    WORD(PTR(fn_27_1DA444)),
    WORD(PTR(fn_27_1DA4FC)),
    WORD(PTR(fn_27_1DA518)),
    WORD(PTR(fn_27_1DA534)),
    WORD(PTR(fn_27_1DA550)),
    WORD(PTR(fn_27_1DA56C)),
    WORD(PTR(fn_27_1DA588)),
    WORD(PTR(fn_27_1DA5A4)),
    WORD(PTR(fn_27_1DA5C4)),
    WORD(PTR(fn_27_1DA690)),
    WORD(PTR(fn_27_1DA1F4)),
    WORD(PTR(fn_91_FF8C)),
    WORD(PTR(fn_27_1DA5E0)),
    WORD(PTR(fn_91_FF94)),
    WORD(PTR(fn_27_1DB6E8)),
    WORD(PTR(fn_27_1DA5FC)),
    WORD(PTR(fn_27_1DA618)),
    WORD(PTR(fn_91_FF9C)),
    WORD(PTR(fn_27_1D90E8)),
    WORD(PTR(fn_27_1DB674)),
    WORD(PTR(fn_91_FFAC)),
    WORD(PTR(fn_91_FFC0)),
    WORD(PTR(fn_27_1DA968)),
    WORD(PTR(fn_27_1DAF80)),
    WORD(PTR(fn_27_1DB0E8)),
    WORD(PTR(fn_27_1DB0EC)),
    WORD(PTR(fn_27_1DB16C)),
    WORD(PTR(fn_27_1D90FC)),
    WORD(PTR(fn_91_1010C)),
    WORD(PTR(fn_27_1DACB8)),
    WORD(PTR(fn_27_1DAE14)),
    WORD(PTR(fn_27_1DAE7C)),
    WORD(PTR(fn_27_1D8FC8)),
    WORD(PTR(fn_27_1DB1E8)),
    WORD(PTR(fn_27_1DB270)),
    WORD(PTR(fn_27_1DB304)),
    WORD(PTR(fn_27_1DB794)),
    WORD(PTR(fn_27_1DB33C)),
    WORD(PTR(fn_27_1DB358)),
    WORD(PTR(fn_27_1DB3B4)),
    WORD(PTR(fn_27_1DB3CC)),
    WORD(PTR(fn_27_1DB5C4)),
    WORD(PTR(fn_27_1DB63C)),
    WORD(PTR(fn_27_1DB664)),
    WORD(PTR(fn_27_1DB66C)),
    WORD(PTR(fn_27_1DB6E0)),
    WORD(PTR(fn_91_18F9C))
};

DATA_OBJECT DataWord lbl_91_data_9F30[0x9] = {
    WORD(PTR(lbl_91_data_9F90)),
    WORD(0),
    WORD(PTR(lbl_91_data_9F90)),
    WORD(0),
    WORD(PTR(fn_91_22B4)),
    WORD(PTR(fn_91_18D14)),
    WORD(PTR(fn_91_18F44)),
    WORD(PTR(fn_91_18F64)),
    WORD(PTR(fn_91_18F84))
};

DATA_OBJECT char name_wnMarioHugeFlameParamAccesser[] = "wnMarioHugeFlameParamAccesser";

DATA_OBJECT DataWord lbl_91_data_9F74[0x7] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(PTR(lbl_91_data_9FDC)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9F90[0x2] = {
    WORD(PTR(name_wnMarioHugeFlameParamAccesser)),
    WORD(PTR(lbl_91_data_9F74))
};

DATA_OBJECT char name_wnExtendParamAccesser_MarioHugeFlame[] = "wnExtendParamAccesser<3999, 1, 23999, 1, 0, 0>";

DATA_OBJECT DataWord lbl_91_data_9FC8[0x5] = {
    WORD(PTR(lbl_91_data_34A8)),
    WORD(0),
    WORD(PTR(lbl_91_data_28C8)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9FDC[0x3] = {
    WORD(PTR(name_wnExtendParamAccesser_MarioHugeFlame)),
    WORD(PTR(lbl_91_data_9FC8)),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_9FE8[0x10] = {
    WORD(PTR(lbl_91_data_A060)),
    WORD(0),
    WORD(PTR(fn_91_19444)),
    WORD(PTR(fn_91_19088)),
    WORD(PTR(fn_91_E10C)),
    WORD(PTR(fn_91_E150)),
    WORD(PTR(fn_91_E108)),
    WORD(PTR(fn_91_E104)),
    WORD(PTR(fn_91_E100)),
    WORD(PTR(fn_91_192D0)),
    WORD(PTR(fn_91_E0F8)),
    WORD(PTR(fn_91_E0F0)),
    WORD(PTR(fn_91_E0EC)),
    WORD(PTR(fn_91_E0E4)),
    WORD(PTR(fn_91_E0E0)),
    WORD(PTR(fn_91_E0D8))
};

DATA_OBJECT char name_wnMarioHugeFlameStatusUniqProcessRegular[] = "wnMarioHugeFlameStatusUniqProcessRegular";

DATA_OBJECT DataWord lbl_91_data_A054[0x3] = {
    WORD(PTR(lbl_91_data_779C)),
    WORD(0),
    WORD(0)
};

DATA_OBJECT DataWord lbl_91_data_A060[0x2] = {
    WORD(PTR(name_wnMarioHugeFlameStatusUniqProcessRegular)),
    WORD(PTR(lbl_91_data_A054))
};

}

#pragma pop

