
/* ==== FUN_0045cea0 @ 0045cea0 ==== 
 * signature: void * __thiscall FUN_0045cea0(void * this, uint param_1, char * param_2, char * param_3)
 * body: 0045cea0-0045ceef
 */

void * __thiscall FUN_0045cea0(void *this,uint param_1,char *param_2,char *param_3)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_2,0x19);
  _strncpy((char *)((int)this + 0x2d),param_3,0x19);
  FUN_00460f40(this,param_1);
  return this;
}


