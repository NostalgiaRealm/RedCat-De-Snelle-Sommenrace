
/* ==== FUN_00436321 @ 00436321 ==== 
 * signature: int __cdecl FUN_00436321(undefined4 param_1)
 * body: 00436321-00436462
 */

int __cdecl FUN_00436321(undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    if (DAT_0046ff68 == -1) {
      if (DAT_0046ff64 == -1) {
        iVar1 = 0;
      }
      else {
        FUN_004262e6((byte *)s_using_unknown_secondary_driver___00470454);
        iVar1 = DAT_0046ff64 * 0xd8 + DAT_0047cba8;
      }
    }
    else {
      FUN_004262e6((byte *)s_using_3dfx_driver__d_0047043c);
      iVar1 = DAT_0046ff68 * 0xd8 + DAT_0047cba8;
    }
    break;
  case 2:
    if (DAT_0046ff64 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004262e6((byte *)s_using_unknown_secondary_driver___00470418);
      iVar1 = DAT_0046ff64 * 0xd8 + DAT_0047cba8;
    }
    break;
  case 3:
    if (DAT_0046ff68 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004262e6((byte *)s_using_3dfx_driver__d_00470400);
      iVar1 = DAT_0047cba8 + DAT_0046ff68 * 0xd8;
    }
    break;
  case 4:
    if (DAT_0046ff6c == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004262e6((byte *)s_using_user_defined_driver__d_00470478);
      iVar1 = DAT_0046ff6c * 0xd8 + DAT_0047cba8;
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}


