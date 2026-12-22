
/* ==== FUN_004816f0 @ 004816f0 ==== 
 * signature: char * __fastcall FUN_004816f0(int param_1)
 * body: 004816f0-004816fc
 */

char * __fastcall FUN_004816f0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


