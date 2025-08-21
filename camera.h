#ifndef CAMERA_H
#define CAMERA_H

#include "hittable.h"

class camera {
public:
  void render(const hittable &world) {}

private:
  void initialize() {}

  color ray_color(const ray &r, const hittable &world) const {
    hit_record rec;

    if (world.hit(r, interval(0, infinity), rec)) {
      return 0.5 * (rec.normal + color(1, 1, 1));
    }
  }
};

#endif // !CAMERA_H
