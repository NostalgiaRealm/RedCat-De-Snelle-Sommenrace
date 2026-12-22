
/* ==== FUN_00402168 @ 00402168 ==== 
 * signature: undefined __cdecl FUN_00402168(int param_1, int param_2)
 * body: 00402168-004021e6
 */

void __cdecl FUN_00402168(int param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == -1) {
    cVar1 = FUN_004027f0(param_1);
    if (cVar1 != '\0') {
      FUN_004021e7(param_1 + -3);
    }
  }
  else {
    cVar1 = FUN_004027f0(param_2);
    if (cVar1 != '\0') {
      cVar1 = FUN_004027f0(param_1);
      if (cVar1 != '\0') {
        FUN_004021e7(param_1 + -3);
      }
      FUN_004021e7(param_2 + -3);
    }
  }
  return;
}


