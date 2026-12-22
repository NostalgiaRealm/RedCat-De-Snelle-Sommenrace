
/* ==== FUN_00418b59 @ 00418b59 ==== 
 * signature: undefined __fastcall FUN_00418b59(int param_1, undefined2 param_2)
 * body: 00418b59-00418b5b
 */

void __fastcall FUN_00418b59(int param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  
  out(param_2,CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(param_1 + 1)));
  if ((DAT_00540e1d & 1) == 0) {
    DAT_00540e1d = DAT_00540e1d | 1;
  }
  FUN_0048fc21(0x433d00);
  return;
}


