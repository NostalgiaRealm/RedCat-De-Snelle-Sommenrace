
/* ==== FUN_0041ed80 @ 0041ed80 ==== 
 * signature: char __fastcall FUN_0041ed80(int * param_1)
 * body: 0041ed80-0041edcc
 */

char __fastcall FUN_0041ed80(int *param_1)

{
  char cVar1;
  
  if (DAT_0043d4fc == 0) {
    return '\x01';
  }
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 == '\x01') {
    if (*(int **)((int)param_1 + 5) == (int *)0x0) {
      FUN_004014f6((byte *)s__s__d____Video_stream_has_no_ass_00436f9c);
      return '\0';
    }
    FUN_0041f160(*(int **)((int)param_1 + 5));
  }
  return cVar1;
}


