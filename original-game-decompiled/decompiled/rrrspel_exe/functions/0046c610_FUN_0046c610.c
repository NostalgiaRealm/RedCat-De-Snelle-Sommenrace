
/* ==== FUN_0046c610 @ 0046c610 ==== 
 * signature: undefined4 __cdecl FUN_0046c610(int param_1)
 * body: 0046c610-0046c776
 */

undefined4 __cdecl FUN_0046c610(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_64 [100];
  
  if (DAT_00512a64 != 0) {
    return 0;
  }
  DAT_00512a10 = LocalAlloc(0x40,param_1 * 8);
  if (DAT_00512a10 == (HLOCAL)0x0) {
    FUN_00465b80(s__s__d____error_not_enough_memory_004a2fb8);
  }
  iVar2 = 0;
  DAT_00512a14 = param_1;
  if (0 < param_1) {
    do {
      FUN_004721c0(local_64,&DAT_004a2fb0);
      *(int *)((int)DAT_00512a10 + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(local_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_004a2f9c;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_004a2f9c;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_004a2f58;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_004a2f74;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_004a2f8c;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_004a2f80;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_004a2f68;
        *(undefined4 *)((int)DAT_00512a10 + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_0046c69e_default;
      }
      FUN_004659d0(pcVar3);
switchD_0046c69e_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_00512a64 = 1;
  return 0;
}


