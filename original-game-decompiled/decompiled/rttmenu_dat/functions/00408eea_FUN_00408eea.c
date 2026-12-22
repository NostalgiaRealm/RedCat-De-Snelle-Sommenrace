
/* ==== FUN_00408eea @ 00408eea ==== 
 * signature: undefined __cdecl FUN_00408eea(int param_1)
 * body: 00408eea-00408ff3
 */

void __cdecl FUN_00408eea(int param_1)

{
  HBITMAP hbm;
  HGDIOBJ ho;
  int local_28;
  HDC local_24;
  undefined2 local_20 [8];
  uint local_10;
  HBRUSH local_c;
  int *local_8;
  
  if (param_1 == 0) {
    FUN_00423d00(&DAT_0046db1c);
  }
  local_8 = DAT_0047349c;
  if (param_1 == 1) {
    local_8 = DAT_004734b8;
  }
  local_10 = 0xaaaaaaaa;
  for (local_28 = 0; local_28 < 8; local_28 = local_28 + 1) {
    local_20[local_28] = (short)local_10;
    local_10 = local_10 ^ 0xffffffff;
  }
  (**(code **)(*local_8 + 0x44))(local_8,&local_24);
  hbm = CreateBitmap(8,8,1,1,local_20);
  local_c = CreatePatternBrush(hbm);
  DeleteObject(hbm);
  local_c = SelectObject(local_24,local_c);
  PatBlt(local_24,0,0,DAT_00463cb8,DAT_00463cbc,0xa000c9);
  ho = SelectObject(local_24,local_c);
  DeleteObject(ho);
  (**(code **)(*local_8 + 0x68))(local_8,local_24);
  return;
}


