
/* ==== FUN_0043a200 @ 0043a200 ==== 
 * signature: int __cdecl FUN_0043a200(int param_1, int param_2, undefined1 * param_3, undefined1 * param_4, undefined * param_5)
 * body: 0043a200-0043a262
 */

int __cdecl
FUN_0043a200(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined *param_5)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = param_2 - param_1;
  do {
    if (iVar2 < (int)param_4 - (int)param_3) {
      return param_2;
    }
    puVar3 = param_3;
    while( true ) {
      if (puVar3 == param_4) {
        return param_1;
      }
      cVar1 = (*(code *)param_5)(puVar3[param_1 - (int)param_3],*puVar3);
      if (cVar1 == '\0') break;
      puVar3 = puVar3 + 1;
    }
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while( true );
}


