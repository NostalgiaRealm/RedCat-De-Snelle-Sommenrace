
/* ==== FUN_00421a00 @ 00421a00 ==== 
 * signature: int __cdecl FUN_00421a00(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00421a00-00421a43
 */

int __cdecl FUN_00421a00(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0050b03c + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_0049b5f0 < iVar1)) {
    FUN_004611f0(s__s__d____Anim___d__Frame__d_____I_00489990);
  }
  return iVar1;
}


