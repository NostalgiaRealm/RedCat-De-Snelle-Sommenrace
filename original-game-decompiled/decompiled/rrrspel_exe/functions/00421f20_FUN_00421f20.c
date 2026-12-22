
/* ==== FUN_00421f20 @ 00421f20 ==== 
 * signature: int __cdecl FUN_00421f20(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00421f20-00421f63
 */

int __cdecl FUN_00421f20(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_005129b4 + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_004a2ca8 < iVar1)) {
    FUN_00465b80(s__s__d____Anim___d__Frame__d_____I_00490a60);
  }
  return iVar1;
}


