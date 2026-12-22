
/* ==== FUN_004020d3 @ 004020d3 ==== 
 * signature: undefined __stdcall FUN_004020d3(void)
 * body: 004020d3-00402167
 */

void FUN_004020d3(void)

{
  int iVar1;
  int iVar2;
  undefined *local_10;
  undefined *local_c;
  
  if (DAT_0046c290 == '\0') {
    local_c = &DAT_00452810;
  }
  else {
    local_c = &DAT_00452840;
  }
  iVar2 = FUN_00411c4f((int)local_c);
  iVar1 = DAT_0046c2a0;
  if (DAT_0046c2a0 != iVar2) {
    if (DAT_0046c290 == '\0') {
      local_10 = &DAT_00452810;
    }
    else {
      local_10 = &DAT_00452840;
    }
    DAT_0046c2a0 = FUN_00412048((int)local_10,DAT_0046c2a4 == '\0');
    FUN_00402168(iVar1,DAT_0046c2a0);
    DAT_0046c2a4 = '\x01';
  }
  return;
}


