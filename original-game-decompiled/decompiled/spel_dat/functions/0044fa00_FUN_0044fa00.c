
/* ==== FUN_0044fa00 @ 0044fa00 ==== 
 * signature: undefined __fastcall FUN_0044fa00(int param_1)
 * body: 0044fa00-0044fdb6
 */

void __fastcall FUN_0044fa00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  *(undefined2 *)(param_1 + 0xcaa) = 0;
  *(undefined2 *)(param_1 + 0xcac) = 1;
  *(undefined2 *)(param_1 + 0xcae) = 2;
  *(undefined2 *)(param_1 + 0xcb0) = 0;
  *(undefined2 *)(param_1 + 0xcb2) = 2;
  *(undefined2 *)(param_1 + 0xcb4) = 3;
  if (DAT_005001c6 != 0) {
    uVar4 = FUN_00479c60(&DAT_00508a70,s_char_rc_pcx_004bc520);
    *(undefined4 *)(param_1 + 0xf7e) = uVar4;
    *(undefined4 *)(param_1 + 0xc2a) = 0x43938000;
    *(undefined4 *)(param_1 + 0xc4a) = 0x43938000;
    *(undefined4 *)(param_1 + 0xc4e) = 0x43848000;
    *(undefined4 *)(param_1 + 0xc6e) = 0x43848000;
    *(undefined4 *)(param_1 + 0xc2e) = 0x439d8000;
    *(undefined4 *)(param_1 + 0xc8e) = 0x439d8000;
    *(undefined4 *)(param_1 + 0xc3a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc32) = 0;
    *(undefined4 *)(param_1 + 0xc36) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc42) = 0x3b03126f;
    *(undefined4 *)(param_1 + 0xc46) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc5a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc52) = 0;
    *(undefined4 *)(param_1 + 0xc56) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc62) = 0x3b03126f;
    *(undefined4 *)(param_1 + 0xc66) = 0x3f4ececf;
    *(undefined4 *)(param_1 + 0xc7a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc6a) = 0x43b18000;
    *(undefined4 *)(param_1 + 0xc72) = 0;
    *(undefined4 *)(param_1 + 0xc76) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc82) = 0x3e48c8c9;
    *(undefined4 *)(param_1 + 0xc86) = 0x3f4ececf;
    *(undefined4 *)(param_1 + 0xc9a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc8a) = 0x43b18000;
    *(undefined4 *)(param_1 + 0xc92) = 0;
    *(undefined4 *)(param_1 + 0xc96) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xca2) = 0x3e48c8c9;
    *(undefined4 *)(param_1 + 0xca6) = 0x3f800000;
    FUN_00451de0(param_1);
    return;
  }
  iVar5 = FUN_00476c30(s_char_rc_pcx_004bc52c);
  *(int *)(param_1 + 0xf7e) = iVar5;
  iVar6 = DAT_00530730 + iVar5 * 0x48;
  fVar2 = (*(float *)(DAT_00530730 + 0x3c + iVar5 * 0x48) - *(float *)(iVar6 + 0x34)) * 0.1953125 +
          *(float *)(iVar6 + 0x34);
  fVar3 = *(float *)(iVar6 + 0x40) -
          (*(float *)(iVar6 + 0x40) - *(float *)(iVar6 + 0x38)) * 0.1953125;
  iVar6 = FUN_00426d70();
  *(undefined4 *)(param_1 + 0xc3a) = 0x7fffffff;
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0xc2a) = 0x43130000;
    *(undefined4 *)(param_1 + 0xc2e) = 0x42d60000;
    *(undefined4 *)(param_1 + 0xc32) = 0;
    *(undefined4 *)(param_1 + 0xc36) = 0x3f800000;
    iVar6 = *(int *)(param_1 + 0xf7e) * 0x48;
    *(float *)(param_1 + 0xc42) = *(float *)(iVar6 + 0x34 + DAT_00530730) + 0.001;
    uVar4 = *(undefined4 *)(iVar6 + 0x40 + DAT_00530730);
    *(undefined4 *)(param_1 + 0xc5a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc46) = uVar4;
    *(undefined4 *)(param_1 + 0xc4a) = 0x43130000;
    *(undefined4 *)(param_1 + 0xc4e) = 0x42a40000;
    *(undefined4 *)(param_1 + 0xc52) = 0;
    *(undefined4 *)(param_1 + 0xc56) = 0x3f800000;
    fVar1 = *(float *)(iVar6 + 0x34 + DAT_00530730);
    *(undefined4 *)(param_1 + 0xc6e) = 0x42a40000;
    *(undefined4 *)(param_1 + 0xc7a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc6a) = 0x43310000;
    *(undefined4 *)(param_1 + 0xc72) = 0;
    *(float *)(param_1 + 0xc62) = fVar1 + 0.001;
    fVar3 = fVar3 + 0.001;
    *(undefined4 *)(param_1 + 0xc76) = 0x3f800000;
    *(float *)(param_1 + 0xc82) = fVar2;
    *(undefined4 *)(param_1 + 0xc9a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc8a) = 0x43310000;
    *(undefined4 *)(param_1 + 0xc8e) = 0x42d60000;
    *(float *)(param_1 + 0xc66) = fVar3;
    *(float *)(param_1 + 0xc86) = fVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0xc2a) = 0x43938000;
    *(undefined4 *)(param_1 + 0xc2e) = 0x439d8000;
    *(undefined4 *)(param_1 + 0xc32) = 0;
    *(undefined4 *)(param_1 + 0xc36) = 0x3f800000;
    iVar6 = *(int *)(param_1 + 0xf7e) * 0x48;
    *(float *)(param_1 + 0xc42) = *(float *)(iVar6 + 0x34 + DAT_00530730) + 0.001;
    uVar4 = *(undefined4 *)(iVar6 + 0x40 + DAT_00530730);
    *(undefined4 *)(param_1 + 0xc5a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc46) = uVar4;
    *(undefined4 *)(param_1 + 0xc4a) = 0x43938000;
    *(undefined4 *)(param_1 + 0xc4e) = 0x43848000;
    *(undefined4 *)(param_1 + 0xc52) = 0;
    *(undefined4 *)(param_1 + 0xc56) = 0x3f800000;
    fVar1 = *(float *)(iVar6 + 0x34 + DAT_00530730);
    *(undefined4 *)(param_1 + 0xc6e) = 0x43848000;
    *(undefined4 *)(param_1 + 0xc7a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc6a) = 0x43b18000;
    *(undefined4 *)(param_1 + 0xc72) = 0;
    *(float *)(param_1 + 0xc62) = fVar1 + 0.001;
    fVar3 = fVar3 + 0.001;
    *(undefined4 *)(param_1 + 0xc76) = 0x3f800000;
    *(float *)(param_1 + 0xc82) = fVar2;
    *(undefined4 *)(param_1 + 0xc9a) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xc8a) = 0x43b18000;
    *(undefined4 *)(param_1 + 0xc8e) = 0x439d8000;
    *(float *)(param_1 + 0xc66) = fVar3;
    *(float *)(param_1 + 0xc86) = fVar3;
  }
  *(undefined4 *)(param_1 + 0xc92) = 0;
  *(undefined4 *)(param_1 + 0xc96) = 0x3f800000;
  *(float *)(param_1 + 0xca2) = fVar2;
  *(undefined4 *)(param_1 + 0xca6) = *(undefined4 *)(iVar6 + 0x40 + DAT_00530730);
  FUN_00451de0(param_1);
  return;
}


