
/* ==== FUN_00467c80 @ 00467c80 ==== 
 * signature: undefined4 __cdecl FUN_00467c80(int param_1)
 * body: 00467c80-00467de6
 */

undefined4 __cdecl FUN_00467c80(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_64 [100];
  
  if (DAT_0050b0ec != 0) {
    return 0;
  }
  DAT_0050b098 = LocalAlloc(0x40,param_1 * 8);
  if (DAT_0050b098 == (HLOCAL)0x0) {
    FUN_004611f0(s__s__d____error_not_enough_memory_0049b900);
  }
  iVar2 = 0;
  DAT_0050b09c = param_1;
  if (0 < param_1) {
    do {
      FUN_0046d850(local_64,&DAT_0049b8f8);
      *(int *)((int)DAT_0050b098 + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(local_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_0049b8e4;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_0049b8e4;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_0049b8a0;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_0049b8bc;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_0049b8d4;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_0049b8c8;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_0049b8b0;
        *(undefined4 *)((int)DAT_0050b098 + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_00467d0e_default;
      }
      FUN_00461040(pcVar3);
switchD_00467d0e_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_0050b0ec = 1;
  return 0;
}


