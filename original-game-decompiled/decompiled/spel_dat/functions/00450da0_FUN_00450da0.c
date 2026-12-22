
/* ==== FUN_00450da0 @ 00450da0 ==== 
 * signature: undefined __thiscall FUN_00450da0(void * this, undefined4 param_1)
 * body: 00450da0-00450ddf
 */

void __thiscall FUN_00450da0(void *this,undefined4 param_1)

{
  uint unaff_ESI;
  char *pcVar1;
  
  pcVar1 = s_Set_viewport_Speed_004bc788;
  FUN_00483530((byte *)s_Set_viewport_Speed_004bc788);
  *(undefined4 *)((int)this + 0xc04) = param_1;
  FUN_00480620(param_1,*(undefined4 *)((int)this + 0xe76),*(int *)((int)this + 0xe7a),
               *(undefined4 *)((int)this + 0xe7e),*(int *)((int)this + 0xe82),(uint)pcVar1,unaff_ESI
              );
  return;
}


