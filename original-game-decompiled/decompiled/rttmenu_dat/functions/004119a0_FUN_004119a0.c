
/* ==== FUN_004119a0 @ 004119a0 ==== 
 * signature: int __cdecl FUN_004119a0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004119a0-004119f6
 */

int __cdecl FUN_004119a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00473560 + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_004660bc < iVar1)) {
    FUN_00423d00((byte *)s__s__d___m_af_image____d___d_____I_0045b528);
  }
  return iVar1;
}


