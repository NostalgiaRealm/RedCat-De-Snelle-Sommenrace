
/* ==== FUN_0048a4f0 @ 0048a4f0 ==== 
 * signature: undefined4 __cdecl FUN_0048a4f0(int param_1)
 * body: 0048a4f0-0048a659
 */

undefined4 __cdecl FUN_0048a4f0(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_64 [100];
  
  if (DAT_00536178 != 0) {
    return 0;
  }
  DAT_00536124 = LocalAlloc(0x40,param_1 * 8);
  if (DAT_00536124 == (HLOCAL)0x0) {
    FUN_00483730((byte *)s__s__d____error_not_enough_memory_004c6c9c);
  }
  iVar2 = 0;
  DAT_00536128 = param_1;
  if (0 < param_1) {
    do {
      FUN_00490062(local_64,&DAT_004c6c94);
      *(int *)((int)DAT_00536124 + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(local_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_004c6c80;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_004c6c80;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_004c6c3c;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_004c6c58;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_004c6c70;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_004c6c64;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_004c6c4c;
        *(undefined4 *)((int)DAT_00536124 + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_0048a57a_default;
      }
      FUN_00483530((byte *)pcVar3);
switchD_0048a57a_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_00536178 = 1;
  return 0;
}


