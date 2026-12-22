
/* ==== FUN_00433ab0 @ 00433ab0 ==== 
 * signature: undefined __stdcall FUN_00433ab0(void)
 * body: 00433ab0-00433cdf
 */

void FUN_00433ab0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_24;
  CHAR local_20 [32];
  
  wsprintfA(local_20,s_etappe_d_pth_00497f00,DAT_004dcf0c);
  piVar1 = (int *)FUN_004721a0(local_20,&DAT_00497f10);
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00472740((char *)&local_24,4,1,piVar1);
    if (local_24 != -1) {
      FUN_00465b80(s__s___d__Incorrect_version_path_f_00497f44);
    }
    FUN_00472740((char *)&DAT_004e5df8,4,1,piVar1);
    if (0 < DAT_004e5df8) {
      do {
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740((char *)(&DAT_004e1cf8 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740(&DAT_004e1cfc + iVar2 * 0x340,uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740((char *)(&DAT_004e1d00 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740((char *)(&DAT_004e1d04 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740(&DAT_004e1d08 + iVar2 * 0x340,uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740(&DAT_004e1d0c + iVar2 * 0x340,uVar4,uVar5,piVar6);
        iVar2 = FUN_00433a80(iVar3);
        if (0x31 < *(int *)(&DAT_004e1d0c + iVar2 * 0x340)) {
          FUN_00433a80(iVar3);
          FUN_00433a80(iVar3);
          FUN_00465b80(s__s___d__Not_enough_memory_alloca_00497f80);
        }
        piVar6 = piVar1;
        iVar2 = FUN_00433a80(iVar3);
        uVar4 = *(uint *)(&DAT_004e1d0c + iVar2 * 0x340);
        uVar5 = 0x10;
        iVar2 = FUN_00433a80(iVar3);
        FUN_00472740(&DAT_004e1d10 + iVar2 * 0x340,uVar5,uVar4,piVar6);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_004e5df8);
    }
    return;
  }
  DAT_004e5df8 = 0;
  return;
}


