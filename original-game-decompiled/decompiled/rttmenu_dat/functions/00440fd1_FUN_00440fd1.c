
/* ==== FUN_00440fd1 @ 00440fd1 ==== 
 * signature: char * __fastcall FUN_00440fd1(int param_1)
 * body: 00440fd1-00440fdd
 */

char * __fastcall FUN_00440fd1(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


