
/* ==== FUN_0044eded @ 0044eded ==== 
 * signature: char * __fastcall FUN_0044eded(int param_1)
 * body: 0044eded-0044edf9
 */

char * __fastcall FUN_0044eded(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


