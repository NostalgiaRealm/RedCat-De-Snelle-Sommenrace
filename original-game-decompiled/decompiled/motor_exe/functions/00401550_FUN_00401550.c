
/* ==== FUN_00401550 @ 00401550 ==== 
 * signature: undefined4 __cdecl FUN_00401550(int param_1)
 * body: 00401550-0040163c
 */

undefined4 __cdecl FUN_00401550(int param_1)

{
  char *pcVar1;
  int iVar2;
  char local_38c [128];
  CHAR local_30c [260];
  uint local_208 [65];
  undefined1 local_104 [260];
  
  if (param_1 == 0) {
    pcVar1 = local_38c;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar1 = 0;
      pcVar1 = (char *)((int)pcVar1 + 4);
    }
  }
  else {
    _strncpy(local_38c,&DAT_00407210,0x80);
  }
  iVar2 = FUN_00401370((uint *)s_RRM_EXE_00407208,local_38c);
  switch(iVar2) {
  case 0x28:
  case 0x29:
    iVar2 = FUN_00401250((LPSTR)local_208,local_30c,local_104,0x104);
    if (iVar2 != 0) {
      FUN_004014d0(local_208,&DAT_00407e78,local_30c);
      return 1;
    }
    break;
  case 0x2d:
    FUN_00401530();
    return 0;
  case 0xff:
    FUN_00401acb(local_104,0x104,(byte *)s__sRTTMENU_OUTTRO_MOV_004071f0);
  }
  return 0;
}


