
/* ==== FUN_0046cd00 @ 0046cd00 ==== 
 * signature: int __cdecl FUN_0046cd00(undefined4 param_1)
 * body: 0046cd00-0046cdff
 */

int __cdecl FUN_0046cd00(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_004a2ed8 != -1) {
      FUN_004659d0(s_using_3dfx_driver__d_004a333c);
      return DAT_00512a40 + DAT_004a2ed8 * 0xd8;
    }
    if (DAT_004a2ed4 != -1) {
      FUN_004659d0(s_using_unknown_secondary_driver___004a3318);
      return DAT_00512a40 + DAT_004a2ed4 * 0xd8;
    }
    break;
  case 2:
    if (DAT_004a2ed4 != -1) {
      FUN_004659d0(s_using_unknown_secondary_driver___004a3318);
      return DAT_00512a40 + DAT_004a2ed4 * 0xd8;
    }
    break;
  case 3:
    if (DAT_004a2ed8 != -1) {
      FUN_004659d0(s_using_3dfx_driver__d_004a333c);
      return DAT_00512a40 + DAT_004a2ed8 * 0xd8;
    }
    break;
  case 4:
    if (DAT_004a2edc != -1) {
      FUN_004659d0(s_using_user_defined_driver__d_004a32f8);
      return DAT_00512a40 + DAT_004a2edc * 0xd8;
    }
  }
  return 0;
}


