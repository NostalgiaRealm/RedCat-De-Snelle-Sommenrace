
/* ==== FUN_00452770 @ 00452770 ==== 
 * signature: int __cdecl FUN_00452770(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00452770-004527b3
 */

int __cdecl FUN_00452770(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_005360cc + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_004c69bc < iVar1)) {
    FUN_00483730((byte *)s__s__d___m_af_image____d___d_____I_004bc84c);
  }
  return iVar1;
}


