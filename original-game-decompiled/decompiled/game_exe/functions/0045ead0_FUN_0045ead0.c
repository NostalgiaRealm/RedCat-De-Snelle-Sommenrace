
/* ==== FUN_0045ead0 @ 0045ead0 ==== 
 * signature: void * __thiscall FUN_0045ead0(void * this, uint param_1, char * param_2, char * param_3)
 * body: 0045ead0-0045eb1f
 */

void * __thiscall FUN_0045ead0(void *this,uint param_1,char *param_2,char *param_3)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_2,0x19);
  _strncpy((char *)((int)this + 0x2d),param_3,0x19);
  FUN_0045edd0(this,param_1);
  return this;
}


