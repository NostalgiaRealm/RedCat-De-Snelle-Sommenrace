
/* ==== FUN_004093ac @ 004093ac ==== 
 * signature: undefined __cdecl FUN_004093ac(int param_1, int param_2, int param_3, int param_4, COLORREF param_5, int param_6)
 * body: 004093ac-00409472
 */

void __cdecl
FUN_004093ac(int param_1,int param_2,int param_3,int param_4,COLORREF param_5,int param_6)

{
  int *extraout_ECX;
  HDC local_10;
  int *local_c;
  HBRUSH local_8;
  
  if (param_6 == 0) {
    FUN_00426200();
  }
  local_c = DAT_00473440;
  if (param_6 == 1) {
    local_c = DAT_004734b8;
  }
  else if (param_6 == 2) {
    local_c = DAT_0047349c;
  }
  local_10 = (HDC)0x0;
  local_8 = CreateSolidBrush(param_5);
  (**(code **)(*local_c + 0x44))(local_c,&local_10);
  local_8 = SelectObject(local_10,local_8);
  PatBlt(local_10,param_1,param_2,param_3,param_4,0xf00021);
  local_8 = SelectObject(local_10,local_8);
  (**(code **)(*local_c + 0x68))(local_c,local_10);
  DeleteObject(local_8);
  if (param_6 == 0) {
    FUN_00426260(extraout_ECX);
  }
  return;
}


