
/* ==== FUN_0042b2a0 @ 0042b2a0 ==== 
 * signature: int __cdecl FUN_0042b2a0(int param_1, int param_2)
 * body: 0042b2a0-0042b2e0
 */

int __cdecl FUN_0042b2a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00473560 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_004660bc < iVar1)) {
    FUN_00423d00((byte *)s__s__d____control_illegal_frame_i_00466584);
  }
  return iVar1;
}


