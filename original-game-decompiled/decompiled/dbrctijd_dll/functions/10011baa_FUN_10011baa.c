
/* ==== FUN_10011baa @ 10011baa ==== 
 * signature: undefined __cdecl FUN_10011baa(char * param_1, int param_2)
 * body: 10011baa-10011bce
 */

void __cdecl FUN_10011baa(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_1000eb60((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


