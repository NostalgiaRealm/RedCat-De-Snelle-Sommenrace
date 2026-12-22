
/* ==== FUN_00450d10 @ 00450d10 ==== 
 * signature: undefined __thiscall FUN_00450d10(void * this, undefined4 param_1)
 * body: 00450d10-00450d51
 */

void __thiscall FUN_00450d10(void *this,undefined4 param_1)

{
  uint unaff_EDI;
  char *pcVar1;
  
  pcVar1 = s_Set_viewport_Euro_004bc760;
  *(undefined4 *)((int)this + 0xbfc) = param_1;
  FUN_00483530((byte *)s_Set_viewport_Euro_004bc760);
  FUN_00480620(param_1,*(undefined4 *)((int)this + 0xe86),*(int *)((int)this + 0xe8a),
               *(undefined4 *)((int)this + 0xe8e),*(int *)((int)this + 0xe92),(uint)pcVar1,unaff_EDI
              );
  return;
}


