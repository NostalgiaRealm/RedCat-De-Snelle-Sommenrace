
/* ==== FUN_0042f7e0 @ 0042f7e0 ==== 
 * signature: undefined4 __cdecl FUN_0042f7e0(int param_1)
 * body: 0042f7e0-0042f949
 */

undefined4 __cdecl FUN_0042f7e0(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_64 [100];
  
  if (DAT_00482fc8 != 0) {
    return 0;
  }
  DAT_00482f74 = LocalAlloc(0x40,param_1 * 8);
  if (DAT_00482f74 == (HLOCAL)0x0) {
    FUN_00423d00((byte *)s__s__d____error_not_enough_memory_00467bec);
  }
  iVar2 = 0;
  DAT_00482f78 = param_1;
  if (0 < param_1) {
    do {
      FUN_0043f2ae(local_64,&DAT_00467be4);
      *(int *)((int)DAT_00482f74 + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(local_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_00467bd0;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_00467bd0;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_00467b8c;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_00467ba8;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_00467bc0;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_00467bb4;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_00467b9c;
        *(undefined4 *)((int)DAT_00482f74 + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_0042f86a_default;
      }
      FUN_00423b10((byte *)pcVar3);
switchD_0042f86a_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_00482fc8 = 1;
  return 0;
}


