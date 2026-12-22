
/* ==== FUN_00450cc0 @ 00450cc0 ==== 
 * signature: undefined __thiscall FUN_00450cc0(void * this, undefined4 param_1)
 * body: 00450cc0-00450d01
 */

void __thiscall FUN_00450cc0(void *this,undefined4 param_1)

{
  uint unaff_EDI;
  char *pcVar1;
  
  pcVar1 = s_Set_viewport_Char_004bc74c;
  *(undefined4 *)((int)this + 0xc00) = param_1;
  FUN_00483530((byte *)s_Set_viewport_Char_004bc74c);
  FUN_00480620(param_1,*(undefined4 *)((int)this + 0xe56),*(int *)((int)this + 0xe5a),
               *(undefined4 *)((int)this + 0xe5e),*(int *)((int)this + 0xe62),(uint)pcVar1,unaff_EDI
              );
  return;
}


