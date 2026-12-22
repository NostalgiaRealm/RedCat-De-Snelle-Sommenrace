
/* ==== FUN_00407692 @ 00407692 ==== 
 * signature: uint __stdcall FUN_00407692(void)
 * body: 00407692-004076e1
 */

uint FUN_00407692(void)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = FUN_00407090(5,FUN_004075fd,&local_c);
  if ((local_c & 0xff) == 0) {
    uVar1 = FUN_00423b10((byte *)s_Game_not_found_00455208);
  }
  else {
    uVar1 = FUN_00423b10((byte *)s_Game_found_004551fc);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_c);
}


