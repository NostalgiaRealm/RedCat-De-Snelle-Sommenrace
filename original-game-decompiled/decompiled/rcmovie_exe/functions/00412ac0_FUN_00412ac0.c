
/* ==== FUN_00412ac0 @ 00412ac0 ==== 
 * signature: undefined4 __cdecl FUN_00412ac0(int param_1)
 * body: 00412ac0-00412b07
 */

undefined4 __cdecl FUN_00412ac0(int param_1)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_pointer__c_004349e4);
  }
  return *(undefined4 *)(DAT_0043d818 + 0xc + param_1 * 0x1c);
}


