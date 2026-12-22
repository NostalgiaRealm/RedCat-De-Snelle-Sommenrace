
/* ==== FUN_00420370 @ 00420370 ==== 
 * signature: int __cdecl FUN_00420370(int param_1)
 * body: 00420370-00420467
 */

int __cdecl FUN_00420370(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  
  iVar3 = *(int *)(DAT_0050b03c + *(int *)(&DAT_00488ff4 + (uint)(DAT_004d57d0 == 0) * 0x3f0) * 0xc)
  ;
  iVar1 = FUN_0042dfd0();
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
  FUN_00421b80(param_1,3,iVar4,0,0,0);
  iVar3 = DAT_004d57d0;
  if ((DAT_004d57d0 == 0) && (DAT_004d57cc == 1)) {
    FUN_0042dfd0();
    pcVar6 = &DAT_00488c20;
    iVar1 = 0;
    iVar3 = FUN_0041df80(DAT_004a3aa8);
    iVar4 = FUN_0041df50(0x10);
    iVar3 = FUN_00421a50(param_1,0x53,(int)(s_lo_fnt3_fnt_00487568 + (iVar3 * 0x11 + iVar4) * 0x94),
                         iVar1,pcVar6);
  }
  return iVar3;
}


