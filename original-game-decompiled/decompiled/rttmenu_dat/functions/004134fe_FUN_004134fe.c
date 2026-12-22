
/* ==== FUN_004134fe @ 004134fe ==== 
 * signature: bool __stdcall FUN_004134fe(void)
 * body: 004134fe-0041354c
 */

bool FUN_004134fe(void)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_10 = 4;
  local_c = 0;
  iVar1 = InternetQueryOptionA(0,0x32,&local_8,&local_10);
  if ((iVar1 != 0) && ((local_8 & 0x10) != 0)) {
    local_c = 1;
  }
  return local_c == 1;
}


