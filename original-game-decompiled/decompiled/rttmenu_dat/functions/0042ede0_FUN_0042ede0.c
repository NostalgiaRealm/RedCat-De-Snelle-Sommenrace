
/* ==== FUN_0042ede0 @ 0042ede0 ==== 
 * signature: HDC __stdcall FUN_0042ede0(void)
 * body: 0042ede0-0042ee60
 */

HDC FUN_0042ede0(void)

{
  HDC hdc;
  int iVar1;
  int unaff_retaddr;
  LPCSTR pCStack_4;
  
  FUN_004245b0(&DAT_004734ac->unused);
  hdc = DAT_004734ac;
  iVar1 = (**(code **)(DAT_004734ac->unused + 0x44))();
  if (iVar1 == 0) {
    if (DAT_00482f2c != 0) {
      SelectObject(hdc,*(HGDIOBJ *)(&DAT_00467808 + DAT_00467800 * 0x10));
    }
    GetTextExtentPoint32A(hdc,pCStack_4,unaff_retaddr,(LPSIZE)&stack0xfffffff0);
    (**(code **)(DAT_004734ac->unused + 0x68))(DAT_004734ac,hdc);
    return hdc;
  }
  return (HDC)0xffffffff;
}


