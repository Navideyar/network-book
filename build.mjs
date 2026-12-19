import { buildCourses } from './_source/build.mjs';

const courses = process.argv.slice(2);
await buildCourses(courses.length ? courses : undefined);
