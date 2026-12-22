
/* ==== FUN_0043fd30 @ 0043fd30 ==== 
 * signature: undefined __cdecl FUN_0043fd30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float param_6, float param_7, float param_8, float param_9)
 * body: 0043fd30-0043fe22
 */

void __cdecl
FUN_0043fd30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,float param_7,float param_8,float param_9)

{
  undefined4 *puVar1;
  
  FUN_00461040(s_Init_physics_for_main_object___d_00493a6c);
  puVar1 = (undefined4 *)(param_1 * 0xb0 + DAT_004de6c8);
  *puVar1 = 1;
  if (0.1 <= param_6) {
    puVar1[0x1c] = 1.0 / param_6;
    puVar1[0x1d] = 1.0 / (param_6 * 0.083333336 * (param_9 * param_9 + param_8 * param_8));
  }
  else {
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
  }
  if ((param_7 < 0.0) || (1.0 < param_7)) {
    FUN_004611f0(s__s__d____Invalid_coef__of_restit_00493a18);
  }
  puVar1[0x1e] = param_7;
  puVar1[0x1f] = param_2;
  puVar1[0x20] = param_3;
  puVar1[0x23] = param_5;
  puVar1[0x21] = param_4;
  return;
}


