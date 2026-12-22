
/* ==== FUN_004125d7 @ 004125d7 ==== 
 * signature: int __cdecl FUN_004125d7(int param_1, int param_2)
 * body: 004125d7-00412623
 */

int __cdecl FUN_004125d7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00431b34 < iVar1)) {
    FUN_004017ca((byte *)s__s__d____control_illegal_frame_i_00434554);
  }
  return iVar1;
}


