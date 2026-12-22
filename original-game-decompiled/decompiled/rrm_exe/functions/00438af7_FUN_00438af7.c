
/* ==== FUN_00438af7 @ 00438af7 ==== 
 * signature: int __cdecl FUN_00438af7(int param_1, int param_2)
 * body: 00438af7-00438b43
 */

int __cdecl FUN_00438af7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0047cf30 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_0046f1e4 < iVar1)) {
    FUN_004265ba((byte *)s__s__d____control_illegal_frame_i_004710a0);
  }
  return iVar1;
}


