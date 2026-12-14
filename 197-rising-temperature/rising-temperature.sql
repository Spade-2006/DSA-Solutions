SELECT v.id
FROM Weather w
JOIN Weather v
  ON v.temperature > w.temperature
 AND v.recordDate - w.recordDate = 1;