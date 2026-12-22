
/* ==== FUN_0042e030 @ 0042e030 ==== 
 * signature: undefined __cdecl FUN_0042e030(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 0042e030-0042e0a2
 */

void __cdecl
FUN_0042e030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  if ((&DAT_00482978)[param_1 * 0x19] != '\0') {
    FUN_00423d00((byte *)s__s__d_____add_control_to_list__c_00467414);
    return;
  }
  (&DAT_00482978)[param_1 * 0x19] = 1;
  *(undefined4 *)(&DAT_00482979 + param_1 * 0x19) = param_2;
  *(undefined4 *)(&DAT_0048297d + param_1 * 0x19) = param_3;
  *(undefined4 *)(&DAT_00482981 + param_1 * 0x19) = param_4;
  *(undefined4 *)(&DAT_00482985 + param_1 * 0x19) = param_5;
  *(undefined4 *)(&DAT_00482989 + param_1 * 0x19) = param_6;
  *(undefined4 *)(&DAT_0048298d + param_1 * 0x19) = param_7;
  return;
}


