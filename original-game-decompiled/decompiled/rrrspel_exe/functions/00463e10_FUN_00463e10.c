
/* ==== FUN_00463e10 @ 00463e10 ==== 
 * signature: void * __thiscall FUN_00463e10(void * this, uint param_1, char * param_2, char * param_3)
 * body: 00463e10-00463e5f
 */

void * __thiscall FUN_00463e10(void *this,uint param_1,char *param_2,char *param_3)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),param_2,0x19);
  _strncpy((char *)((int)this + 0x2d),param_3,0x19);
  FUN_00464000(this,param_1);
  return this;
}


