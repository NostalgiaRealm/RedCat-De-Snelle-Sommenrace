
/* ==== FUN_004330b0 @ 004330b0 ==== 
 * signature: undefined __stdcall FUN_004330b0(void)
 * body: 004330b0-004332df
 */

void FUN_004330b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_24;
  CHAR local_20 [32];
  
  wsprintfA(local_20,s_etappe_d_pth_00490e18,DAT_004d57d4);
  piVar1 = (int *)FUN_0046d830(local_20,&DAT_00490e28);
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_0046ddd0((char *)&local_24,4,1,piVar1);
    if (local_24 != -1) {
      FUN_004611f0(s__s___d__Incorrect_version_path_f_00490e5c);
    }
    FUN_0046ddd0((char *)&DAT_004de4c0,4,1,piVar1);
    if (0 < DAT_004de4c0) {
      do {
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0((char *)(&DAT_004da3c0 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0(&DAT_004da3c4 + iVar2 * 0x340,uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0((char *)(&DAT_004da3c8 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0((char *)(&DAT_004da3cc + iVar2 * 0xd0),uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0(&DAT_004da3d0 + iVar2 * 0x340,uVar4,uVar5,piVar6);
        uVar5 = 1;
        uVar4 = 4;
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0(&DAT_004da3d4 + iVar2 * 0x340,uVar4,uVar5,piVar6);
        iVar2 = FUN_00433080(iVar3);
        if (0x31 < *(int *)(&DAT_004da3d4 + iVar2 * 0x340)) {
          FUN_00433080(iVar3);
          FUN_00433080(iVar3);
          FUN_004611f0(s__s___d__Not_enough_memory_alloca_00490e98);
        }
        piVar6 = piVar1;
        iVar2 = FUN_00433080(iVar3);
        uVar4 = *(uint *)(&DAT_004da3d4 + iVar2 * 0x340);
        uVar5 = 0x10;
        iVar2 = FUN_00433080(iVar3);
        FUN_0046ddd0(&DAT_004da3d8 + iVar2 * 0x340,uVar5,uVar4,piVar6);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_004de4c0);
    }
    return;
  }
  DAT_004de4c0 = 0;
  return;
}


