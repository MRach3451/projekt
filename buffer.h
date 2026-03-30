struct WeatherData {
    float temp;
    float wind;
    float sun;
};

std::vector<WeatherData> buffer;

pthread_mutex_t buffer_mutex;