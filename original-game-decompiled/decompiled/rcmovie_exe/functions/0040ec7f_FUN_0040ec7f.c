
/* ==== FUN_0040ec7f @ 0040ec7f ==== 
 * signature: undefined4 __cdecl FUN_0040ec7f(int param_1)
 * body: 0040ec7f-0040ee45
 */

undefined4 __cdecl FUN_0040ec7f(int param_1)

{
  UINT UVar1;
  int local_6c;
  CHAR local_68 [100];
  
  if (DAT_0043d7b4 == 0) {
    DAT_0043d760 = LocalAlloc(0x40,param_1 << 3);
    if (DAT_0043d760 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____error_not_enough_memory_00432c80);
    }
    DAT_0043d764 = param_1;
    for (local_6c = 0; local_6c < param_1; local_6c = local_6c + 1) {
      FUN_0041fd66(local_68,&DAT_00432cbc);
      *(int *)((int)DAT_0043d760 + local_6c * 8) = local_6c;
      UVar1 = GetDriveTypeA(local_68);
      switch(UVar1) {
      case 0:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 0;
        FUN_004014f6((byte *)s__s___UNAVAILABLE_00432cc4);
        break;
      case 1:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 0;
        FUN_004014f6((byte *)s__s___UNAVAILABLE_00432cd8);
        break;
      case 2:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 1;
        FUN_004014f6((byte *)s__s___FLOPPY_00432d20);
        break;
      case 3:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 2;
        FUN_004014f6((byte *)s__s___HDD_00432d08);
        break;
      case 4:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 4;
        FUN_004014f6((byte *)s__s___NETWORK_00432cec);
        break;
      case 5:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 3;
        FUN_004014f6((byte *)s__s___CDROM_00432cfc);
        break;
      case 6:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 5;
        FUN_004014f6((byte *)s__s___RAM_00432d14);
      }
    }
    DAT_0043d7b4 = 1;
  }
  return 0;
}


