#ifndef __DATA_H
#define __DATA_H

#include<vector>
#include "stdint.h"
#include "stdio.h"

class data
{

  std::vector<uint8_t> * feature_vector; // No class at end
  uint8_t label;
  int enum_label; 
  double distance;


  public:
  data();
  ~data();
  // SETTER
  void set_feature_vector(std::vector<uint8_t> *);
  void set_label(uint8_t);
  void set_enumerated_label(int);
  void set_distance(double val);

  // GETTER
  int get_feature_vector_size();
  uint8_t get_label();
  uint8_t get_enumerated_label();
  double get_distance();
  std::vector<uint8_t> * get_feature_vector();
  
  void append_to_feature_vector(uint8_t);
};
#endif