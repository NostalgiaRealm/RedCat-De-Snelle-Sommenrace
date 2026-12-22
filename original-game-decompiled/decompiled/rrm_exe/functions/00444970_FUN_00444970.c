
/* ==== FUN_00444970 @ 00444970 ==== 
 * signature: undefined __thiscall FUN_00444970(void * this, int param_1, undefined4 param_2)
 * body: 00444970-0044499f
 */

void __thiscall FUN_00444970(void *this,int param_1,undefined4 param_2)

{
  HANDLE hProcess;
  SIZE_T dwSize;
  
  dwSize = 0xd;
  *(undefined4 *)this = 0x42444c7;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined1 *)((int)this + 8) = 0xe9;
  *(int *)((int)this + 9) = (param_1 - (int)this) + -0xd;
  hProcess = GetCurrentProcess();
  FlushInstructionCache(hProcess,this,dwSize);
  return;
}


