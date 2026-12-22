
/* ==== c_database::~c_database @ 1000cdf0 ==== 
 * signature: void __thiscall ~c_database(c_database * this)
 * body: 1000cdf0-1000cdfa
 * note: public: __thiscall c_database::~c_database(void)
 */

/* public: __thiscall c_database::~c_database(void) */

void __thiscall c_database::~c_database(c_database *this)

{
                    /* 0xcdf0  97  ??1c_database@@QAE@XZ */
  if (*(int *)this != 0) {
    close_database(this);
    return;
  }
  return;
}


