#ifndef __KNN_H
#define __KNN_H

#include "../include/common.hpp"
class Knn : public common_data
{
  int k;
  std::vector<data *> * neighbors;

  public:
  Knn(int);
  Knn();
  ~Knn();
  void find_nearest(data * query_point);
  void set_k(int val);
  int predict();
  double calculate_distance(data *query_point, data * input);
  double validate_performance();
  double test_performance();

  
};
#endif