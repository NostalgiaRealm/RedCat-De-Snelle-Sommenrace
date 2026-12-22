
/* ==== FUN_0043c895 @ 0043c895 ==== 
 * signature: undefined __cdecl FUN_0043c895(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 0043c895-0043c92b
 */

void __cdecl
FUN_0043c895(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  if ((&DAT_0047d0a8)[param_1 * 0x1c] == '\0') {
    (&DAT_0047d0a8)[param_1 * 0x1c] = 1;
    *(undefined4 *)(&DAT_0047d0ac + param_1 * 0x1c) = param_2;
    *(undefined4 *)(&DAT_0047d0b0 + param_1 * 0x1c) = param_3;
    *(undefined4 *)(&DAT_0047d0b4 + param_1 * 0x1c) = param_4;
    *(undefined4 *)(&DAT_0047d0b8 + param_1 * 0x1c) = param_5;
    *(undefined4 *)(&DAT_0047d0bc + param_1 * 0x1c) = param_6;
    *(undefined4 *)(&DAT_0047d0c0 + param_1 * 0x1c) = param_7;
  }
  else {
    FUN_004265ba((byte *)s__s__d_____add_control_to_list__c_00471f58);
  }
  return;
}


