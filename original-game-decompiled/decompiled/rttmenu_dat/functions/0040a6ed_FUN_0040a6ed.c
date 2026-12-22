
/* ==== FUN_0040a6ed @ 0040a6ed ==== 
 * signature: undefined __cdecl FUN_0040a6ed(int param_1, int param_2, int param_3)
 * body: 0040a6ed-0040a7a6
 */

void __cdecl FUN_0040a6ed(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *extraout_ECX;
  int iVar3;
  COLORREF CVar4;
  int iVar5;
  byte *pbVar6;
  
  if (*(int *)(param_1 + 0x38) != -1) {
    iVar1 = FUN_0040ac40(param_1,param_2);
    if ((iVar1 != 0) && (pbVar6 = (byte *)(param_1 + 0x44 + param_2 * 0x51), pbVar6 != (byte *)0x0))
    {
      CVar4 = *(COLORREF *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x2c);
      iVar5 = param_3;
      iVar2 = FUN_0040ac80(param_1,param_2);
      FUN_00415ee0(*(int *)(param_1 + 0x24),iVar2,iVar3,iVar1,CVar4,iVar5);
      FUN_00426200();
      iVar1 = FUN_0040ac80(param_1,param_2);
      FUN_004257c0(param_3,*(int *)(param_1 + 0x24),iVar1 + *(int *)(*(int *)(param_1 + 8) + 0x8c),
                   pbVar6);
      FUN_00426260(extraout_ECX);
    }
  }
  return;
}


