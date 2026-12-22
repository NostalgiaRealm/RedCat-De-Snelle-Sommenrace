
/* ==== FUN_00468370 @ 00468370 ==== 
 * signature: int __cdecl FUN_00468370(undefined4 param_1)
 * body: 00468370-0046846f
 */

int __cdecl FUN_00468370(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_0049b820 != -1) {
      FUN_00461040(s_using_3dfx_driver__d_0049bc84);
      return DAT_0050b0c8 + DAT_0049b820 * 0xd8;
    }
    if (DAT_0049b81c != -1) {
      FUN_00461040(s_using_unknown_secondary_driver___0049bc60);
      return DAT_0050b0c8 + DAT_0049b81c * 0xd8;
    }
    break;
  case 2:
    if (DAT_0049b81c != -1) {
      FUN_00461040(s_using_unknown_secondary_driver___0049bc60);
      return DAT_0050b0c8 + DAT_0049b81c * 0xd8;
    }
    break;
  case 3:
    if (DAT_0049b820 != -1) {
      FUN_00461040(s_using_3dfx_driver__d_0049bc84);
      return DAT_0050b0c8 + DAT_0049b820 * 0xd8;
    }
    break;
  case 4:
    if (DAT_0049b824 != -1) {
      FUN_00461040(s_using_user_defined_driver__d_0049bc40);
      return DAT_0050b0c8 + DAT_0049b824 * 0xd8;
    }
  }
  return 0;
}


