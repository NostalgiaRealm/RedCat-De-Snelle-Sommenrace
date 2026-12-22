
/* ==== FUN_004171f0 @ 004171f0 ==== 
 * signature: LONG __cdecl FUN_004171f0(LPCSTR param_1, int param_2)
 * body: 004171f0-00417277
 */

LONG __cdecl FUN_004171f0(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_00402812(DAT_004383fc);
  iVar1 = (**(code **)(*DAT_004383fc + 0x44))(DAT_004383fc,&local_10);
  if (iVar1 == 0) {
    if (DAT_0043dc70 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_004383fc + 0x68))(DAT_004383fc,local_10);
  }
  else {
    local_c.cx = -1;
  }
  return local_c.cx;
}


