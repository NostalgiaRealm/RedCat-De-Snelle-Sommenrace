
/* ==== FUN_00415a92 @ 00415a92 ==== 
 * signature: undefined __fastcall FUN_00415a92(int * param_1)
 * body: 00415a92-00415ae1
 */

void __fastcall FUN_00415a92(int *param_1)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_00415d50(param_1);
  if (bVar1) {
    cVar2 = FUN_00415d30((int)param_1);
    if (cVar2 == '\0') {
      FUN_00415cf0(param_1);
    }
  }
  else {
    cVar2 = FUN_00415d30((int)param_1);
    if (cVar2 != '\0') {
      FUN_00415d10(param_1);
    }
  }
  return;
}


