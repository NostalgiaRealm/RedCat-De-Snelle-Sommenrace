
/* ==== FUN_0041d890 @ 0041d890 ==== 
 * signature: bool __thiscall FUN_0041d890(void * this, char param_1, char param_2)
 * body: 0041d890-0041d8b6
 */

bool __thiscall FUN_0041d890(void *this,char param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0044ec58(this,(int)param_1);
  uVar2 = FUN_0044ec58((void *)(int)param_2,(uint)(int)param_2);
  return uVar1 == uVar2;
}


