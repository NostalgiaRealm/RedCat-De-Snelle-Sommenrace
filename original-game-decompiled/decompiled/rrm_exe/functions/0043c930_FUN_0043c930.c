
/* ==== FUN_0043c930 @ 0043c930 ==== 
 * signature: LONG __cdecl FUN_0043c930(LPCSTR param_1, int param_2)
 * body: 0043c930-0043c9b7
 */

LONG __cdecl FUN_0043c930(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_00427602(DAT_004778a4);
  iVar1 = (**(code **)(*DAT_004778a4 + 0x44))(DAT_004778a4,&local_10);
  if (iVar1 == 0) {
    if (DAT_0047d1c0 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_00471fa0 + DAT_00471f98 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_004778a4 + 0x68))(DAT_004778a4,local_10);
  }
  else {
    local_c.cx = -1;
  }
  return local_c.cx;
}


