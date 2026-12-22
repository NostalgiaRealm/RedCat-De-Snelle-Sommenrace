
/* ==== FUN_004332b0 @ 004332b0 ==== 
 * signature: undefined4 __cdecl FUN_004332b0(int param_1)
 * body: 004332b0-004333a5
 */

undefined4 __cdecl FUN_004332b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_004659d0(s_Handling_init_cop_path_type_00497c80);
  iVar4 = FUN_00403b80(param_1);
  if (iVar4 == 0) {
    iVar4 = (&DAT_004e2034)[param_1 * 0xd0];
    iVar5 = FUN_00433a80(param_1);
    uVar1 = *(undefined4 *)(&DAT_004e1d14 + iVar5 * 0x340);
    iVar5 = FUN_00433a80(param_1);
    uVar2 = *(undefined4 *)(&DAT_004e1d18 + iVar5 * 0x340);
    iVar5 = FUN_00433a80(param_1);
    uVar3 = *(undefined4 *)(&DAT_004e1d1c + iVar5 * 0x340);
    iVar5 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar4 * 0xb0) * 0xa9;
    *(undefined4 *)(iVar5 + 0x50) = uVar1;
    *(undefined4 *)(iVar5 + 0x54) = uVar2;
    *(undefined4 *)(iVar5 + 0x58) = uVar3;
    *(undefined4 *)(DAT_004e6030 + 0x34 + iVar4 * 0xb0) = 1;
    FUN_004101e0(iVar4,1);
    FUN_00403a70(iVar4,param_1);
  }
  return 1;
}


