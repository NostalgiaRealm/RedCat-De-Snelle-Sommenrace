
/* ==== FUN_00450d60 @ 00450d60 ==== 
 * signature: undefined __thiscall FUN_00450d60(void * this, undefined4 param_1)
 * body: 00450d60-00450d92
 */

void __thiscall FUN_00450d60(void *this,undefined4 param_1)

{
  uint unaff_ESI;
  char *pcVar1;
  
  pcVar1 = s_Set_viewport_Char_004bc774;
  *(undefined4 *)((int)this + 0xc08) = param_1;
  FUN_00483530((byte *)s_Set_viewport_Char_004bc774);
  FUN_00480620(param_1,0,0,DAT_004c4d58,DAT_004c4d5c,(uint)pcVar1,unaff_ESI);
  return;
}


