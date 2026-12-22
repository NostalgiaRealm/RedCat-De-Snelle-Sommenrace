
/* ==== FUN_0042fdf0 @ 0042fdf0 ==== 
 * signature: int __cdecl FUN_0042fdf0(undefined4 param_1)
 * body: 0042fdf0-0042feef
 */

int __cdecl FUN_0042fdf0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_00467b24 != -1) {
      FUN_00423b10((byte *)s_using_3dfx_driver__d_00467ed4);
      return DAT_00482fa4 + DAT_00467b24 * 0xd8;
    }
    if (DAT_00467b20 != -1) {
      FUN_00423b10((byte *)s_using_unknown_secondary_driver___00467eb0);
      return DAT_00482fa4 + DAT_00467b20 * 0xd8;
    }
    break;
  case 2:
    if (DAT_00467b20 != -1) {
      FUN_00423b10((byte *)s_using_unknown_secondary_driver___00467eb0);
      return DAT_00482fa4 + DAT_00467b20 * 0xd8;
    }
    break;
  case 3:
    if (DAT_00467b24 != -1) {
      FUN_00423b10((byte *)s_using_3dfx_driver__d_00467ed4);
      return DAT_00482fa4 + DAT_00467b24 * 0xd8;
    }
    break;
  case 4:
    if (DAT_00467b28 != -1) {
      FUN_00423b10((byte *)s_using_user_defined_driver__d_00467e90);
      return DAT_00482fa4 + DAT_00467b28 * 0xd8;
    }
  }
  return 0;
}


