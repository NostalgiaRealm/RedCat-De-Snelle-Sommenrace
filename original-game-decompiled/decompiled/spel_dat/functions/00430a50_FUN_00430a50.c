
/* ==== FUN_00430a50 @ 00430a50 ==== 
 * signature: uint __fastcall FUN_00430a50(int param_1)
 * body: 00430a50-00430afe
 */

uint __fastcall FUN_00430a50(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 extraout_var;
  uint uVar4;
  float10 fVar5;
  undefined4 local_4;
  
  iVar2 = FUN_0040ca00(param_1 + 0x9a);
  local_4 = 1.0;
  if (iVar2 != 0) {
    local_4 = -1.0;
  }
  fVar5 = FUN_00464af0(0x509578);
  *(float *)(param_1 + 0x95) = (float)((float10)*(float *)(param_1 + 0x95) - fVar5);
  puVar3 = (undefined4 *)FUN_0044cb20();
  FUN_0044d220(puVar3);
  FUN_0040c970(param_1 + 0x9a);
  *(float *)(DAT_00509728 + 0xa0 + DAT_005005b0 * 0xc4) = local_4 * 4.0;
  uVar1 = FUN_00431a00(param_1);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)(CONCAT22(extraout_var,uVar1) >> 8),1);
  }
  *(undefined4 *)(DAT_00509728 + 0xa0 + DAT_005005b0 * 0xc4) = 0;
  uVar4 = FUN_00431af0();
  return uVar4 & 0xffffff00;
}


