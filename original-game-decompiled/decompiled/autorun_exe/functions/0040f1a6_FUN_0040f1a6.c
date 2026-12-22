
/* ==== FUN_0040f1a6 @ 0040f1a6 ==== 
 * signature: undefined FUN_0040f1a6(void)
 * body: 0040f1a6-0040f1a7
 */

void FUN_0040f1a6(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5,
                 int param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int *in_FS_OFFSET;
  int iStack_58;
  code *pcStack_54;
  int iStack_4c;
  code *pcStack_48;
  int iStack_28;
  code *pcStack_24;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  undefined *puStack_4;
  
  bVar1 = (byte)param_1;
  puStack_4 = (undefined *)
              CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar1 / 0x14,bVar1))
                             >> 8),bVar1 % 0x14);
  *(char *)(param_2 + 0x550000ff) = *(char *)(param_2 + 0x550000ff) + (char)param_2;
  iStack_10 = 0;
  iStack_c = 0;
  pcStack_24 = thunk_FUN_00402e18;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_00404738(&PTR_DAT_0040f1a8,&iStack_10);
  FUN_00403670(&iStack_c,3);
  iVar3 = FUN_004035b0(param_3 + 1);
  if (0 < iVar3) {
    FUN_00403670(&iStack_c,3);
  }
  iVar3 = FUN_004035b0(param_6);
  uVar4 = extraout_ECX;
  if (0 < iVar3) {
    pcStack_48 = (code *)&DAT_0040f30c;
    iStack_4c = param_6;
    FUN_00403670(&iStack_c,3);
    uVar4 = extraout_ECX_00;
  }
  piStack_8 = FUN_0040eb84((int *)&DAT_0040eac0,'\x01',uVar4);
  pcStack_48 = thunk_FUN_00402e18;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  FUN_0040ec1c((int)piStack_8,(HKEY)0x80000002);
  cVar2 = FUN_0040ec80((int)piStack_8,iStack_c);
  if (cVar2 == '\0') {
    FUN_00403358(param_5);
  }
  else {
    pcStack_54 = thunk_FUN_00402c10;
    iStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_58;
    FUN_0040edd8((int)piStack_8,puStack_4,param_5);
    *in_FS_OFFSET = iStack_58;
  }
  *in_FS_OFFSET = iStack_4c;
  pcStack_48 = (code *)0x40f2ce;
  FUN_004029a4(piStack_8);
  return;
}


