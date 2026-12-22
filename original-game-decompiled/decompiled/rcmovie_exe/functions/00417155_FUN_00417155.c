
/* ==== FUN_00417155 @ 00417155 ==== 
 * signature: undefined __cdecl FUN_00417155(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00417155-004171eb
 */

void __cdecl
FUN_00417155(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  if ((&DAT_0043db58)[param_1 * 0x1c] == '\0') {
    (&DAT_0043db58)[param_1 * 0x1c] = 1;
    *(undefined4 *)(&DAT_0043db5c + param_1 * 0x1c) = param_2;
    *(undefined4 *)(&DAT_0043db60 + param_1 * 0x1c) = param_3;
    *(undefined4 *)(&DAT_0043db64 + param_1 * 0x1c) = param_4;
    *(undefined4 *)(&DAT_0043db68 + param_1 * 0x1c) = param_5;
    *(undefined4 *)(&DAT_0043db6c + param_1 * 0x1c) = param_6;
    *(undefined4 *)(&DAT_0043db70 + param_1 * 0x1c) = param_7;
  }
  else {
    FUN_004017ca((byte *)s__s__d_____add_control_to_list__c_004357a8);
  }
  return;
}


