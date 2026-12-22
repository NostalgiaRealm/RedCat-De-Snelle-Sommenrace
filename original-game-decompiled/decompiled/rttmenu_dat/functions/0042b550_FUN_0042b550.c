
/* ==== FUN_0042b550 @ 0042b550 ==== 
 * signature: undefined4 __cdecl FUN_0042b550(int param_1)
 * body: 0042b550-0042b5a3
 */

undefined4 __cdecl FUN_0042b550(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (((*(int *)(iVar1 + 0x18 + DAT_004736a0) != 0) && (-1 < param_1)) && (param_1 <= DAT_0047369c))
  {
    return *(undefined4 *)(iVar1 + 0x10 + DAT_004736a0);
  }
  FUN_00423d00((byte *)s__s__d_____get_control_state__con_0046680c);
  return *(undefined4 *)(iVar1 + 0x10 + DAT_004736a0);
}


