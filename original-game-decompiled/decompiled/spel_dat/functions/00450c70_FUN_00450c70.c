
/* ==== FUN_00450c70 @ 00450c70 ==== 
 * signature: undefined __thiscall FUN_00450c70(void * this, undefined4 param_1)
 * body: 00450c70-00450cb1
 */

void __thiscall FUN_00450c70(void *this,undefined4 param_1)

{
  uint unaff_EDI;
  char *pcVar1;
  
  pcVar1 = s_Set_viewport_Weapon_004bc734;
  *(undefined4 *)((int)this + 0xbf8) = param_1;
  FUN_00483530((byte *)s_Set_viewport_Weapon_004bc734);
  FUN_00480620(param_1,*(undefined4 *)((int)this + 0xe66),*(int *)((int)this + 0xe6a),
               *(undefined4 *)((int)this + 0xe6e),*(int *)((int)this + 0xe72),(uint)pcVar1,unaff_EDI
              );
  return;
}


