
/* ==== FUN_0041bef7 @ 0041bef7 ==== 
 * signature: undefined4 __thiscall FUN_0041bef7(void * this, undefined4 param_1, char * param_2, char * param_3)
 * body: 0041bef7-0041bf40
 */

undefined4 __thiscall FUN_0041bef7(void *this,undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  
  _strncpy(this,param_2,0x100);
  pcVar1 = _strncpy((char *)((int)this + 0x100),param_3,0x100);
  *(undefined4 *)((int)this + 0x200) = param_1;
  return CONCAT31((int3)((uint)pcVar1 >> 8),1);
}


