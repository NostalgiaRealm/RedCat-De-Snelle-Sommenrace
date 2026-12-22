
/* ==== FUN_0040ab27 @ 0040ab27 ==== 
 * signature: int __cdecl FUN_0040ab27(int param_1)
 * body: 0040ab27-0040ab8c
 */

int __cdecl FUN_0040ab27(int param_1)

{
  int local_10;
  tagPOINT local_c;
  
  GetCursorPos(&local_c);
  local_10 = FUN_0040acc0(param_1,local_c.x,local_c.y);
  if (-1 < local_10) {
    if ((*(int *)(param_1 + 0x3c) + -1 < local_10) || (*(int *)(param_1 + 0x38) == local_10)) {
      local_10 = -1;
    }
    else {
      FUN_0040a946(param_1,local_10);
    }
  }
  return local_10;
}


