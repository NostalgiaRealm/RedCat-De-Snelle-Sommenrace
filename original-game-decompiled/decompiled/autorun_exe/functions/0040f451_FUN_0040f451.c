
/* ==== FUN_0040f451 @ 0040f451 ==== 
 * signature: undefined FUN_0040f451(void)
 * body: 0040f451-0040f453
 */

void FUN_0040f451(undefined4 param_1,byte param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  undefined4 **ppuVar5;
  undefined4 uVar6;
  undefined *puVar7;
  char *pcVar8;
  int iStack_2c;
  code *pcStack_28;
  int iStack_20;
  code *pcStack_1c;
  int iStack_c;
  undefined4 *puStack_8;
  int *piStack_4;
  
  bVar3 = (byte)param_1;
  pbVar1 = (byte *)(unaff_ESI + -0x2bffff01);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + param_2;
  piVar4 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                           CONCAT11(bVar3 / 0x14,bVar3)) >> 8),
                           bVar3 % 0x14 + 0x41 + CARRY1(bVar2,param_2));
  *(char *)(unaff_EDI + 0x550000ff) = *(char *)(unaff_EDI + 0x550000ff) + param_2;
  piStack_4 = (int *)0x0;
  puStack_8 = (undefined4 *)0x0;
  iStack_c = 0;
  pcStack_1c = thunk_FUN_00402e18;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00404738(&PTR_DAT_0040f45c,(int *)&puStack_8);
  piStack_4 = FUN_0040de98((int *)&PTR_FUN_0040de3c,'\x01',puStack_8);
  pcStack_28 = thunk_FUN_00402e18;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcVar8 = "Davilex";
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"AppName",ppuVar5,pcVar8);
  FUN_004033f0(piVar4,(int)puStack_8);
  puVar7 = &DAT_0040f65c;
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"AppLanguage",ppuVar5,puVar7);
  FUN_004033f0(piVar4 + 2,(int)puStack_8);
  uVar6 = 0;
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"AppVersion",ppuVar5,uVar6);
  FUN_004033f0(piVar4 + 1,(int)puStack_8);
  uVar6 = 0;
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"AppMutex",ppuVar5,uVar6);
  FUN_004033f0(piVar4 + 3,(int)puStack_8);
  uVar6 = 0;
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"AppWindowName",ppuVar5,uVar6);
  FUN_004033f0(piVar4 + 4,(int)puStack_8);
  pcVar8 = "\\setup.exe";
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"Execute",ppuVar5,pcVar8);
  FUN_004033f0(piVar4 + 5,(int)puStack_8);
  uVar6 = 0;
  ppuVar5 = &puStack_8;
  FUN_00404738(&PTR_DAT_0040f454,&iStack_c);
  (**(code **)*piStack_4)(piStack_4,iStack_c,"ExecuteParams",ppuVar5,uVar6);
  FUN_004033f0(piVar4 + 6,(int)puStack_8);
  *in_FS_OFFSET = (int)ppuVar5;
  FUN_004029a4(piStack_4);
  return;
}


