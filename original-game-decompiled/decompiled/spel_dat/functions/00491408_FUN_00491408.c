
/* ==== FUN_00491408 @ 00491408 ==== 
 * signature: char * __fastcall FUN_00491408(int param_1)
 * body: 00491408-00491414
 */

char * __fastcall FUN_00491408(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


