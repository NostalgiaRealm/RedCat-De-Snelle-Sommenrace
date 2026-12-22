
/* ==== FUN_0040f4a1 @ 0040f4a1 ==== 
 * signature: int __cdecl FUN_0040f4a1(undefined4 param_1)
 * body: 0040f4a1-0040f5e2
 */

int __cdecl FUN_0040f4a1(undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    if (DAT_00432bcc == -1) {
      if (DAT_00432bc8 == -1) {
        iVar1 = 0;
      }
      else {
        FUN_004014f6((byte *)s_using_unknown_secondary_driver___004330b8);
        iVar1 = DAT_00432bc8 * 0xd8 + DAT_0043d790;
      }
    }
    else {
      FUN_004014f6((byte *)s_using_3dfx_driver__d_004330a0);
      iVar1 = DAT_00432bcc * 0xd8 + DAT_0043d790;
    }
    break;
  case 2:
    if (DAT_00432bc8 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_unknown_secondary_driver___0043307c);
      iVar1 = DAT_00432bc8 * 0xd8 + DAT_0043d790;
    }
    break;
  case 3:
    if (DAT_00432bcc == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_3dfx_driver__d_00433064);
      iVar1 = DAT_0043d790 + DAT_00432bcc * 0xd8;
    }
    break;
  case 4:
    if (DAT_00432bd0 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_user_defined_driver__d_004330dc);
      iVar1 = DAT_00432bd0 * 0xd8 + DAT_0043d790;
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}


