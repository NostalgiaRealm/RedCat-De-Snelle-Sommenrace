
/* ==== FUN_00472510 @ 00472510 ==== 
 * signature: undefined __thiscall FUN_00472510(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 00472510-00472596
 */

void __thiscall FUN_00472510(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_00483530((byte *)s_____Initting_CSndEngine_version___004c273c);
  iVar1 = FUN_0048e730(param_3);
  if (iVar1 == 0) {
    FUN_00483730((byte *)s__s___d__Init_of_sound_lib_failed_004c2718);
  }
  FUN_00473570((uint)(-1 < param_2),(byte *)s__s___d__Trying_to_set_an_illegal_004c26d8);
  FUN_00471f30((void *)((int)this + 4),this,param_2);
  FUN_00472da0((void *)((int)this + 0x14),param_3);
  return;
}


