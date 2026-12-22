
/* ==== FUN_10011794 @ 10011794 ==== 
 * signature: undefined __thiscall FUN_10011794(void * this, char * param_1)
 * body: 10011794-100117ed
 */

void __thiscall FUN_10011794(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_10013b1e(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1002c7f0 < 2) {
        uVar3 = (byte)PTR_DAT_1002c5d0[*param_1 * 2] & 4;
        this_00 = PTR_DAT_1002c5d0;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_10012fa8(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_1002c7f4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


