
/* ==== FUN_0042b670 @ 0042b670 ==== 
 * signature: undefined4 __cdecl FUN_0042b670(int param_1)
 * body: 0042b670-0042b6c3
 */

undefined4 __cdecl FUN_0042b670(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (((*(int *)(iVar1 + 0x18 + DAT_004736a0) != 0) && (-1 < param_1)) && (param_1 <= DAT_0047369c))
  {
    return *(undefined4 *)(iVar1 + 4 + DAT_004736a0);
  }
  FUN_00423d00((byte *)s__s__d_____get_control_y__control_00466880);
  return *(undefined4 *)(iVar1 + 4 + DAT_004736a0);
}


