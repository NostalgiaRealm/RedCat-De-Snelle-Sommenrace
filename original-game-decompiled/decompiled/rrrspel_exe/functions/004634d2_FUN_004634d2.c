
/* ==== FUN_004634d2 @ 004634d2 ==== 
 * signature: undefined __stdcall FUN_004634d2(void)
 * body: 004634d2-00463547
 */

void FUN_004634d2(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 extraout_var;
  
  FUN_004659d0(s_TXFORMAT___STARTING_ENUM_TEXTURE_004a09f0);
  pcVar3 = FUN_00463548;
  piVar1 = (int *)FUN_00452b70(0x50d1c0);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,pcVar3,extraout_var);
  if (iVar2 != 0) {
    FUN_0045e410(iVar2);
    FUN_00465b80(s__s__d____D3DError_EnumDevice_____004a0a2c);
  }
  FUN_004659d0(s_TXFORMAT___END_ENUM_TEXTURE_FORM_004a0a50);
  return;
}


