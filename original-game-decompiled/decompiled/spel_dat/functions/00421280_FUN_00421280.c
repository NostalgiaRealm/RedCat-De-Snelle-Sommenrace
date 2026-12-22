
/* ==== FUN_00421280 @ 00421280 ==== 
 * signature: int __cdecl FUN_00421280(undefined4 param_1)
 * body: 00421280-00421375
 */

int __cdecl FUN_00421280(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  longlong lVar6;
  undefined *puVar7;
  
  iVar4 = *(int *)(DAT_005360cc + *(int *)(&DAT_004ae1cc + (uint)(DAT_0050018a == 0) * 0x3f0) * 0xc)
  ;
  iVar1 = FUN_004303a0();
  lVar6 = __ftol();
  iVar5 = (int)lVar6;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (iVar4 <= iVar5) {
    iVar5 = iVar4 + -1;
  }
  if (0x4f < iVar1) {
    DVar2 = GetTickCount();
    if ((DVar2 / 200 & 1) != 0) {
      return DVar2 * 0x51eb851f;
    }
  }
  FUN_004228b0(param_1,3,iVar5,0,0,0,unaff_EDI);
  iVar4 = DAT_0050018a;
  if ((DAT_0050018a == 0) && (DAT_00500186 == 1)) {
    pbVar3 = (byte *)FUN_004303a0();
    puVar7 = &DAT_004addf8;
    iVar1 = 0;
    iVar4 = FUN_0041f3c0(DAT_004cdca0);
    iVar5 = FUN_0041f390(0x10);
    iVar4 = FUN_00422770(param_1,0x53,s_lo_fnt3_fnt_004ac058 + (iVar4 * 0x17 + iVar5) * 0x94,iVar1,
                         (int)puVar7,pbVar3);
  }
  return iVar4;
}


