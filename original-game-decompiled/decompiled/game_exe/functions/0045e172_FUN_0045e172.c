
/* ==== FUN_0045e172 @ 0045e172 ==== 
 * signature: undefined __stdcall FUN_0045e172(void)
 * body: 0045e172-0045e1e7
 */

void FUN_0045e172(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 extraout_var;
  
  FUN_00461040(s_TXFORMAT___STARTING_ENUM_TEXTURE_00498f40);
  pcVar3 = FUN_0045e1e8;
  piVar1 = (int *)FUN_0044e430(0x505848);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,pcVar3,extraout_var);
  if (iVar2 != 0) {
    FUN_004599b0(iVar2);
    FUN_004611f0(s__s__d____D3DError_EnumDevice_____00498f7c);
  }
  FUN_00461040(s_TXFORMAT___END_ENUM_TEXTURE_FORM_00498fa0);
  return;
}


