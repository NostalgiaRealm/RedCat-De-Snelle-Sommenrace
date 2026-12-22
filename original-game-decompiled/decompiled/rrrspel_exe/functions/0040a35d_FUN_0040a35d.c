
/* ==== FUN_0040a35d @ 0040a35d ==== 
 * signature: undefined __fastcall FUN_0040a35d(char param_1)
 * body: 0040a35d-0040a35f
 */

void __fastcall FUN_0040a35d(char param_1)

{
  int in_EAX;
  
  cRama2970040 = (char)in_EAX;
  cRama33a0040 = cRama2970040 + '\x01';
  pcRam90900040 = (char *)(in_EAX + 2);
  *pcRam90900040 = *pcRam90900040 + param_1;
  if (DAT_004dcfbc == 0) {
    FUN_004038d0(0,0,0xb,2,FUN_00401d60);
    FUN_004038d0(1,0xb,0,1,FUN_00401f10);
  }
  FUN_004038d0(2,7,0,1,FUN_00401d00);
  FUN_004038d0(3,0,10,1,FUN_004022f0);
  FUN_004038d0(4,0,1,1,FUN_004018e0);
  FUN_004038d0(5,1,2,1,FUN_00401a30);
  FUN_004038d0(6,2,0,0,FUN_004018e0);
  return;
}


