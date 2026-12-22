
/* ==== FUN_0048abc0 @ 0048abc0 ==== 
 * signature: int __cdecl FUN_0048abc0(undefined4 param_1)
 * body: 0048abc0-0048acbf
 */

int __cdecl FUN_0048abc0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_004c6bd4 != -1) {
      FUN_00483530((byte *)s_using_3dfx_driver__d_004c7020);
      return DAT_00536154 + DAT_004c6bd4 * 0xd8;
    }
    if (DAT_004c6bd0 != -1) {
      FUN_00483530((byte *)s_using_unknown_secondary_driver___004c6ffc);
      return DAT_00536154 + DAT_004c6bd0 * 0xd8;
    }
    break;
  case 2:
    if (DAT_004c6bd0 != -1) {
      FUN_00483530((byte *)s_using_unknown_secondary_driver___004c6ffc);
      return DAT_00536154 + DAT_004c6bd0 * 0xd8;
    }
    break;
  case 3:
    if (DAT_004c6bd4 != -1) {
      FUN_00483530((byte *)s_using_3dfx_driver__d_004c7020);
      return DAT_00536154 + DAT_004c6bd4 * 0xd8;
    }
    break;
  case 4:
    if (DAT_004c6bd8 != -1) {
      FUN_00483530((byte *)s_using_user_defined_driver__d_004c6fdc);
      return DAT_00536154 + DAT_004c6bd8 * 0xd8;
    }
  }
  return 0;
}


