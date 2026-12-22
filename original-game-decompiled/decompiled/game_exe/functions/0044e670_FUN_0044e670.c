
/* ==== FUN_0044e670 @ 0044e670 ==== 
 * signature: undefined4 * __thiscall FUN_0044e670(void * this, char * param_1, char * param_2)
 * body: 0044e670-0044e6bb
 */

undefined4 * __thiscall FUN_0044e670(void *this,char *param_1,char *param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_1,0x19);
  _strncpy((char *)((int)this + 0x2d),param_2,0x19);
  FUN_0044eea0(this);
  return this;
}


