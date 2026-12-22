
/* ==== FUN_004269c4 @ 004269c4 ==== 
 * signature: undefined1 __cdecl FUN_004269c4(int param_1)
 * body: 004269c4-00426a06
 */

undefined1 __cdecl FUN_004269c4(int param_1)

{
  undefined1 local_8;
  
  if ((((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) || (param_1 == 3)) {
    DAT_00468978 = param_1;
    local_8 = 1;
  }
  else {
    local_8 = 0;
    DAT_00468978 = 0;
  }
  return local_8;
}


