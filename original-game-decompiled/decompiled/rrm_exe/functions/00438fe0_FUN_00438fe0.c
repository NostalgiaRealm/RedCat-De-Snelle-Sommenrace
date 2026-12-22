
/* ==== FUN_00438fe0 @ 00438fe0 ==== 
 * signature: undefined4 __cdecl FUN_00438fe0(int param_1)
 * body: 00438fe0-00439027
 */

undefined4 __cdecl FUN_00438fe0(int param_1)

{
  if ((param_1 < 0) || (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____get_control_pointer__c_00471530);
  }
  return *(undefined4 *)(DAT_0047cf28 + 0xc + param_1 * 0x1c);
}


