
/* ==== FUN_00435aff @ 00435aff ==== 
 * signature: undefined4 __cdecl FUN_00435aff(int param_1)
 * body: 00435aff-00435cc5
 */

undefined4 __cdecl FUN_00435aff(int param_1)

{
  UINT UVar1;
  int local_6c;
  CHAR local_68 [100];
  
  if (DAT_0047cbcc == 0) {
    DAT_0047cb78 = LocalAlloc(0x40,param_1 << 3);
    if (DAT_0047cb78 == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____error_not_enough_memory_0047001c);
    }
    DAT_0047cb7c = param_1;
    for (local_6c = 0; local_6c < param_1; local_6c = local_6c + 1) {
      FUN_0044e2e6(local_68,&DAT_00470058);
      *(int *)((int)DAT_0047cb78 + local_6c * 8) = local_6c;
      UVar1 = GetDriveTypeA(local_68);
      switch(UVar1) {
      case 0:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 0;
        FUN_004262e6((byte *)s__s___UNAVAILABLE_00470060);
        break;
      case 1:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 0;
        FUN_004262e6((byte *)s__s___UNAVAILABLE_00470074);
        break;
      case 2:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 1;
        FUN_004262e6((byte *)s__s___FLOPPY_004700bc);
        break;
      case 3:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 2;
        FUN_004262e6((byte *)s__s___HDD_004700a4);
        break;
      case 4:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 4;
        FUN_004262e6((byte *)s__s___NETWORK_00470088);
        break;
      case 5:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 3;
        FUN_004262e6((byte *)s__s___CDROM_00470098);
        break;
      case 6:
        *(undefined4 *)((int)DAT_0047cb78 + local_6c * 8 + 4) = 5;
        FUN_004262e6((byte *)s__s___RAM_004700b0);
      }
    }
    DAT_0047cbcc = 1;
  }
  return 0;
}


