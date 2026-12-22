
/* ==== FUN_0043cba0 @ 0043cba0 ==== 
 * signature: undefined __stdcall FUN_0043cba0(void)
 * body: 0043cba0-0043cdc2
 */

void FUN_0043cba0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_24;
  CHAR local_20 [32];
  
  wsprintfA(local_20,s_etappe_d_pth_004b73dc,DAT_0050018e);
  piVar1 = (int *)FUN_004906d1(local_20,&DAT_004b73ec);
  iVar3 = 0;
  if (piVar1 == (int *)0x0) {
    DAT_00508a20 = 0;
    return;
  }
  FUN_00490eed((char *)&local_24,4,1,piVar1);
  if (local_24 != -1) {
    FUN_00483730((byte *)s__s___d__Incorrect_version_path_f_004b7420);
  }
  FUN_00490eed((char *)&DAT_00508a20,4,1,piVar1);
  if (0 < DAT_00508a20) {
    do {
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed((char *)(&DAT_00504920 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed(&DAT_00504924 + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed((char *)(&DAT_00504928 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed((char *)(&DAT_0050492c + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed(&DAT_00504930 + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed(&DAT_00504934 + iVar2 * 0x340,uVar4,uVar5,piVar6);
      iVar2 = FUN_0043cb70(iVar3);
      if (0x31 < *(int *)(&DAT_00504934 + iVar2 * 0x340)) {
        FUN_0043cb70(iVar3);
        FUN_0043cb70(iVar3);
        FUN_00483730((byte *)s__s___d__Not_enough_memory_alloca_004b745c);
      }
      piVar6 = piVar1;
      iVar2 = FUN_0043cb70(iVar3);
      uVar4 = *(uint *)(&DAT_00504934 + iVar2 * 0x340);
      uVar5 = 0x10;
      iVar2 = FUN_0043cb70(iVar3);
      FUN_00490eed(&DAT_00504938 + iVar2 * 0x340,uVar5,uVar4,piVar6);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00508a20);
  }
  return;
}


