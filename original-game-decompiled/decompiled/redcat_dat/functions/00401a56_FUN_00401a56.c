
/* ==== FUN_00401a56 @ 00401a56 ==== 
 * signature: undefined __cdecl FUN_00401a56(LPCSTR param_1, char * param_2, uint param_3)
 * body: 00401a56-00401a75
 */

void __cdecl FUN_00401a56(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004022ac();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0040213c(param_1,param_2,param_3,puVar1);
  return;
}


