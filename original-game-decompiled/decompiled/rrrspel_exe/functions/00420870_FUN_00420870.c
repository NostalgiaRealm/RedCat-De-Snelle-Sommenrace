
/* ==== FUN_00420870 @ 00420870 ==== 
 * signature: int __cdecl FUN_00420870(int param_1)
 * body: 00420870-00420967
 */

int __cdecl FUN_00420870(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  
  iVar3 = *(int *)(DAT_005129b4 + *(int *)(&DAT_004900c4 + (uint)(DAT_004dcf08 == 0) * 0x3f0) * 0xc)
  ;
  iVar1 = FUN_0042e790();
  lVar5 = __ftol();
  iVar4 = (int)lVar5;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar3 <= iVar4) {
    iVar4 = iVar3 + -1;
  }
  if (0x4f < iVar1) {
    DVar2 = GetTickCount();
    if ((DVar2 / 200 & 1) != 0) {
      return DVar2 * 0x51eb851f;
    }
  }
  FUN_004220a0(param_1,3,iVar4,0,0,0);
  iVar3 = DAT_004dcf08;
  if ((DAT_004dcf08 == 0) && (DAT_004dcf04 == 1)) {
    FUN_0042e790();
    pcVar6 = &DAT_0048fcf0;
    iVar1 = 0;
    iVar3 = FUN_0041e470(DAT_004ab1e0);
    iVar4 = FUN_0041e440(0x10);
    iVar3 = FUN_00421f70(param_1,0x53,(int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar4) * 0x94),
                         iVar1,pcVar6);
  }
  return iVar3;
}


